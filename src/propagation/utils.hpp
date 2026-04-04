#pragma once
#include <bitset>

constexpr int SIZE = SIZE_MACRO;
using SparsityVector = std::bitset<SIZE>;

bool sparsityVectorAny(SparsityVector sv, int size);
