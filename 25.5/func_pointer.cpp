int doNothing(int a) {
  return 42;
}

int main() {
  int (*a)(int) { doNothing };

  a(2);

  return 0;
}