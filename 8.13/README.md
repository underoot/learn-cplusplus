# Introduction to random number generation

- PRNG stands our for pseudo-random number generators.
- Worth to use [Mersenne twister](https://www.learncpp.com/cpp-tutorial/introduction-to-random-number-generation/) for the most of cases, but it's available only from C++20.
- Xoshiro family for non-cryptographic PRNGs and Chacha family for cryptographic (non-predictable) PRNGs.