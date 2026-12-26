// RapidJSON 1.1.0 (MIT licence), internal/strtod.h: the library's own text, with this build's names for what it calls.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_1403D45D0
{
    Element_1403D45D0(unsigned long long fp, int exp);   // 0x00000001403D45D0
    // iblis: differs a constructor
    Element_1403D45D0 sub_00000001403DD5A0() const;   // 0x00000001403DD5A0
    // iblis: differs it hands back a struct
    Element_1403D45D0 sub_00000001403D5BA0(const Element_1403D45D0& rhs) const;   // 0x00000001403D5BA0
    // iblis: differs it hands back a struct
    double sub_00000001403E1010() const;   // 0x00000001403E1010
    // iblis: differs a member function
    unsigned long long f;               // 0x00
    int e;                              // 0x08
};
int sub_00000001403DB190(int);   // 0x00000001403DB190
Element_1403D45D0 sub_00000001403DBBF0(int exp10, int* outExp10);   // 0x00000001403DBBF0
// iblis: differs it hands back a struct

// 0x00000001403E02A0
bool sub_00000001403E02A0(const char* decimals, int dLen, int dExp, double* result)
{
    unsigned long long significand = 0;
    int i = 0;
    for (; i < dLen; i++)
    {
        if (significand > 0x1999999999999999ULL || (significand == 0x1999999999999999ULL && decimals[i] > '5'))
            break;
        significand = significand * 10u + static_cast<unsigned>(decimals[i] - '0');
    }

    if (i < dLen && decimals[i] >= '5')
        significand++;

    int remaining = dLen - i;
    const int kUlpShift = 3;
    const int kUlp = 1 << kUlpShift;
    long long error = (remaining == 0) ? 0 : kUlp / 2;

    Element_1403D45D0 v(significand, 0);
    v = v.sub_00000001403DD5A0();
    error <<= -v.e;

    dExp += remaining;

    int actualExp;
    Element_1403D45D0 cachedPower = sub_00000001403DBBF0(dExp, &actualExp);
    if (actualExp != dExp)
    {
        static const Element_1403D45D0 kPow10[] =
        {
            Element_1403D45D0(0xA000000000000000ULL, -60),
            Element_1403D45D0(0xC800000000000000ULL, -57),
            Element_1403D45D0(0xFA00000000000000ULL, -54),
            Element_1403D45D0(0x9C40000000000000ULL, -50),
            Element_1403D45D0(0xC350000000000000ULL, -47),
            Element_1403D45D0(0xF424000000000000ULL, -44),
            Element_1403D45D0(0x9896800000000000ULL, -40)
        };
        int adjustment = dExp - actualExp;
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
        D2_ASSERT_TEXT(adjustment >= 1 && adjustment < 8, "adjustment >= 1 && adjustment < 8");
        v = v.sub_00000001403D5BA0(kPow10[adjustment - 1]);
        if (dLen + adjustment > 19)
            error += kUlp / 2;
    }

    v = v.sub_00000001403D5BA0(cachedPower);

    error += kUlp + (error == 0 ? 0 : 1);

    const int oldExp = v.e;
    v = v.sub_00000001403DD5A0();
    error <<= oldExp - v.e;

    const int effectiveSignificandSize = sub_00000001403DB190(64 + v.e);
    int precisionSize = 64 - effectiveSignificandSize;
    if (precisionSize + kUlpShift >= 64)
    {
        int scaleExp = (precisionSize + kUlpShift) - 63;
        v.f >>= scaleExp;
        v.e += scaleExp;
        error = (error >> scaleExp) + 1 + kUlp;
        precisionSize -= scaleExp;
    }

    Element_1403D45D0 rounded(v.f >> precisionSize, v.e + precisionSize);
    const unsigned long long precisionBits = (v.f & ((1ULL << precisionSize) - 1)) * kUlp;
    const unsigned long long halfWay = (1ULL << (precisionSize - 1)) * kUlp;
    if (precisionBits >= halfWay + static_cast<unsigned>(error))
    {
        rounded.f++;
        if (rounded.f & (0x0010000000000000ULL << 1))
        {
            rounded.f >>= 1;
            rounded.e++;
        }
    }

    *result = rounded.sub_00000001403E1010();

    return halfWay - static_cast<unsigned>(error) >= precisionBits || precisionBits >= halfWay + static_cast<unsigned>(error);
}
