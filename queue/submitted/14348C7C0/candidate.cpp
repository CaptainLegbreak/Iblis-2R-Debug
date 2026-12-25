// iblis: std:c++17
// common/unisetspan.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>

namespace icu_58
{
}
namespace icu = icu_58;



using namespace icu_58;

extern "C++" {
namespace icu_58 {
// 0x000000014348C7C0
uint8_t makeSpanLengthByte(int32_t spanLength) {
    return spanLength<0xfe ? (uint8_t)spanLength : (uint8_t)0xfe;
}

}

}

