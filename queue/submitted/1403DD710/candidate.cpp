// iblis: std:c++17
// The numbers halfway to the next smaller and the next larger double (fmt's grisu, fp::compute_boundaries).

struct Fp_1403DD710
{
    Fp_1403DD710(unsigned long long, int);   // 0x00000001403D45D0
    Fp_1403DD710() = default;
    Fp_1403DD710 Normalize();   // 0x00000001403DD660

    unsigned long long f;               // 0x00
    int e;                              // 0x08
};

// 0x00000001403DD710
void sub_00000001403DD710(Fp_1403DD710* pThis, Fp_1403DD710* pLower, Fp_1403DD710* pUpper)
{
    Fp_1403DD710 tUpper = Fp_1403DD710((pThis->f << 1) + 1, pThis->e - 1).Normalize();
    Fp_1403DD710 tLower = pThis->f == 0x10000000000000ULL ? Fp_1403DD710((pThis->f << 2) - 1, pThis->e - 2) : Fp_1403DD710((pThis->f << 1) - 1, pThis->e - 1);
    tLower.f <<= tLower.e - tUpper.e;
    tLower.e = tUpper.e;
    *pUpper = tUpper;
    *pLower = tLower;
}
