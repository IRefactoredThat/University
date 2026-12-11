#ifndef PRESENT_BOX_H
#define PRESENT_BOX_H

#include "present.h"
#include <iterator>
#include <ostream>
#include <vector>

class PresentBox {
private:
  std::vector<Present *> m_content{};

public:
  void showContent(std::ostream &stream) const {
    for (const Present *present : m_content) {
      present->showContent(stream);
    }
  }

  void addPresent(Present *present) { m_content.push_back(present); }

  const Present *maxWrapperCount() const {
    const Present *target = nullptr;
    for (const Present *present : m_content) {
      if (target == nullptr ||
          present->wrapperFactor() > target->wrapperFactor()) {
        target = present;
      }
    }

    return target;
  }

  void moveTo(PresentBox *other) {
    for (Present *present : m_content) {
      other->addPresent(present);
    }
    m_content.clear();
  }

  void mirrorTo(PresentBox *other) {
    other->m_content.clear();
    for (Present *present : m_content) {
      other->addPresent(present);
    }
  }

  void removeMinWrapperPresent() {
    if (m_content.empty()) {
      return;
    }

    auto target = m_content.begin();
    for (auto present = std::next(target); present != m_content.end();
         ++present) {
      if ((*present)->getWrapperCount() < (*target)->getWrapperCount()) {
        target = present;
      }
    }

    delete *target;
    m_content.erase(target);
  }

  PresentBox() = default;
  PresentBox(const PresentBox &) = delete;
  PresentBox &operator=(const PresentBox &) = delete;

  ~PresentBox() {
    for (const Present *present : m_content) {
      delete present;
    }
  }
};

#endif
