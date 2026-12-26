// iblis: lang:c
// x86_simd_caps of libvpx's vpx_ports/x86.h, in the unit where getenv is NULL.
#include <intrin.h>
#include <stddef.h>

int strtol(void*, void*, int);   // 0x0000000143AAF760
int strtoul(void*, void*, int);   // 0x0000000143AAF7E0

#define getenv(x) NULL
#define BIT(n) (1 << n)

#define cpuid(func, func2, a, b, c, d) \
    do \
    { \
        int regs[4]; \
        __cpuidex(regs, func, func2); \
        a = regs[0]; \
        b = regs[1]; \
        c = regs[2]; \
        d = regs[3]; \
    } while (0)
#define xgetbv() _xgetbv(0)

#define HAS_MMX 0x01
#define HAS_SSE 0x02
#define HAS_SSE2 0x04
#define HAS_SSE3 0x08
#define HAS_SSSE3 0x10
#define HAS_SSE4_1 0x20
#define HAS_AVX 0x40
#define HAS_AVX2 0x80

// 0x00000001442B54F0
int x86_simd_caps(void)
{
    unsigned int flags = 0;
    unsigned int mask = ~0;
    unsigned int max_cpuid_val, reg_eax, reg_ebx, reg_ecx, reg_edx;
    char* env;
    (void)reg_ebx;

    /* See if the CPU capabilities are being overridden by the environment */
    env = getenv("VPX_SIMD_CAPS");

    if (env && *env)
        return (int)strtol(env, NULL, 0);

    env = getenv("VPX_SIMD_CAPS_MASK");

    if (env && *env)
        mask = (unsigned int)strtoul(env, NULL, 0);

    /* Ensure that the CPUID instruction supports extended features */
    cpuid(0, 0, max_cpuid_val, reg_ebx, reg_ecx, reg_edx);

    if (max_cpuid_val < 1)
        return 0;

    /* Get the standard feature flags */
    cpuid(1, 0, reg_eax, reg_ebx, reg_ecx, reg_edx);

    if (reg_edx & BIT(23))
        flags |= HAS_MMX;

    if (reg_edx & BIT(25))
        flags |= HAS_SSE; /* aka xmm */

    if (reg_edx & BIT(26))
        flags |= HAS_SSE2; /* aka wmt */

    if (reg_ecx & BIT(0))
        flags |= HAS_SSE3;

    if (reg_ecx & BIT(9))
        flags |= HAS_SSSE3;

    if (reg_ecx & BIT(19))
        flags |= HAS_SSE4_1;

    // bits 27 (OSXSAVE) & 28 (256-bit AVX)
    if ((reg_ecx & (BIT(27) | BIT(28))) == (BIT(27) | BIT(28)))
    {
        if ((xgetbv() & 0x6) == 0x6)
        {
            flags |= HAS_AVX;

            if (max_cpuid_val >= 7)
            {
                /* Get the leaf 7 feature flags. Needed to check for AVX2 support */
                cpuid(7, 0, reg_eax, reg_ebx, reg_ecx, reg_edx);

                if (reg_ebx & BIT(5))
                    flags |= HAS_AVX2;
            }
        }
    }

    return flags & mask;
}
