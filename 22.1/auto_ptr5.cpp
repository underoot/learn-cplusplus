#include <iostream>

template <typename T>
class AutoPtr5 {
  T *m_ptr {};

public:
  AutoPtr5(T *ptr = nullptr): m_ptr { ptr } {}
  ~AutoPtr5() { delete m_ptr; }

  AutoPtr5(const AutoPtr5& a) = delete;

  AutoPtr5(AutoPtr5&& a) noexcept : m_ptr { a.m_ptr } {
    a.m_ptr = nullptr;
  }

  AutoPtr5& operator=(AutoPtr5&& a) noexcept {
    if (&a == this) {
      return *this;
    }

    delete m_ptr;

    m_ptr = a.m_ptr;

    a.m_ptr = nullptr;

    std::cout << "Move assignment\n";

    return *this;
  }

  AutoPtr5& operator=(const AutoPtr5& a) = delete;

  T& operator*() {
    return *m_ptr;
  }

  T* operator->() {
    return m_ptr;
  }

  bool isNull() const { return m_ptr == nullptr; }
};

class Resource {
public:
  Resource() { std::cout << "Resource acquired\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

AutoPtr5<Resource> generateResource() {
  AutoPtr5<Resource> res{ new Resource };

  return res;
}

int main() {
  AutoPtr5<Resource> mainres;

  mainres = generateResource();

  return 0;
}