// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142982060;
struct Object_142982060_1;
struct Object_142982060_2;
struct Object_142982060_3;
struct Object_142982060
{
    char _unk0x00[0x149];
    unsigned char n149;                 // 0x149
    unsigned char n14A;                 // 0x14A
    char _unk0x14B[0x275];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0xD3];
    float a494[1424];
    unsigned char n1AD4;                // 0x1AD4
    char _unk0x1AD5[0x2B];
    int n1B00;                          // 0x1B00
    char _unk0x1B04[0x14C8];
    unsigned char n2FCC;                // 0x2FCC
    char _unk0x2FCD[0x3];
    float f2FD0;                        // 0x2FD0
    float f2FD4;                        // 0x2FD4
};
struct Object_142982060_1
{
    float f00;                          // 0x00
};
struct Object_142982060_2
{
    void* _unk0x00[2];
};
struct Object_142982060_3
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_000000014295E450(unsigned long long, int);   // 0x000000014295E450
float sub_000000014295E7B0(float, float);   // 0x000000014295E7B0
double sub_000000014295E7E0(double, double);   // 0x000000014295E7E0
float sub_000000014295EA90(float);   // 0x000000014295EA90
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_0000000142970230(int);   // 0x0000000142970230
long long sub_0000000142983BA0(void*, int, long long);   // 0x0000000142983BA0
void* sub_000000014298B860(int*, long long);   // 0x000000014298B860
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_00000001429A76B0(void**, int, int, float, float);   // 0x00000001429A76B0

// 0x0000000142982060
bool sub_0000000142982060(int nArg1, Object_142982060_3* pArg2, float fArg3, void* pArg4, void* pArg5, void* pArg6, float fArg7, int nArg8)
{
    Object_142982060* pLocal1 = (Object_142982060*)GImGui_00000001434F0E50;
    int nLocal2 = (nArg8 & 1) != 0;
    unsigned char nLocal3 = nArg1 != 8 && nArg1 != 9 ? false : true;
    unsigned char nLocal4 = (long long)pArg4 < (long long)pArg5 ? true : false;
    unsigned char nLocal5 = fArg7 != 1.0f && nLocal3 && nLocal4 && 3.402823466e+38f > (float)(long long)((char*)pArg5 - (char*)pArg4) ? true : false;
    unsigned char nLocal6 = (long long)pArg4 > (long long)pArg5 ? true : false;
    if (nLocal6)
    {
        return false;
    }
    if (fArg3 == 0.0f && nLocal4 && 3.402823466e+38f > (float)(long long)((char*)pArg5 - (char*)pArg4))
    {
        fArg3 = (float)(long long)((char*)pArg5 - (char*)pArg4) * pLocal1->f2FD4;
    }
    float fLocal7 = 0.0f;
    if (pLocal1->n1B00 == 1 && sub_000000014299B3D0(0) && pLocal1->a494[0] > 1.0f)
    {
        void* pLocal8 = &pLocal1->n3C0;
        fLocal7 = ((Object_142982060_1*)sub_000000014298B860((int*)pLocal8, (long long)nLocal2))->f00;
        if (pLocal1->n14A)
        {
            fLocal7 *= 0.00999999978f;
        }
        if (pLocal1->n149)
        {
            fLocal7 *= 10.0f;
        }
    }
    else
    {
        if (pLocal1->n1B00 == 2)
        {
            int nLocal9 = nLocal3 ? sub_000000014295E450((unsigned long long)pArg6, 3) : 0;
            Object_142982060_2 tLocal11;
            void* pLocal10 = sub_00000001429A76B0((void**)(&tLocal11), 3, 5, 0.100000001f, 10.0f);
            fLocal7 = ((Object_142982060_1*)sub_000000014298B860((int*)pLocal10, (long long)nLocal2))->f00;
            fArg3 = sub_000000014295ECB0(fArg3, sub_0000000142970230(nLocal9));
        }
    }
    fLocal7 *= fArg3;
    if (nLocal2 == 1)
    {
        fLocal7 = -fLocal7;
    }
    unsigned char nLocal12 = pLocal1->n1AD4;
    bool nLocal13 = nLocal4 && (((long long)pArg2->p00 >= (long long)pArg5 && fLocal7 > 0.0f) || ((long long)pArg2->p00 <= (long long)pArg4 && 0.0f > fLocal7));
    bool nLocal14 = nLocal5 && ((0.0f > fLocal7 && pLocal1->f2FD0 > 0.0f) || (fLocal7 > 0.0f && 0.0f > pLocal1->f2FD0));
    if (nLocal12 || nLocal13 || nLocal14)
    {
        pLocal1->f2FD0 = 0.0f;
        pLocal1->n2FCC = 0;
    }
    else
    {
        if (fLocal7 != 0.0f)
        {
            pLocal1->f2FD0 += fLocal7;
            pLocal1->n2FCC = 1;
        }
    }
    if (!pLocal1->n2FCC)
    {
        return false;
    }
    void* pLocal15 = pArg2->p00;
    double fLocal16 = 0.0f;
    if (nLocal5)
    {
        double fLocal17 = sub_000000014295E7E0((double)(long long)((char*)pLocal15 - (char*)pArg4) / (double)(long long)((char*)pArg5 - (char*)pArg4), 1.0 / (double)fArg7);
        double fLocal18 = fLocal17 + (double)(pLocal1->f2FD0 / (float)(long long)((char*)pArg5 - (char*)pArg4));
        pLocal15 = &((char*)pArg4)[(long long)sub_000000014295E7B0(sub_000000014295EA90((float)fLocal18), fArg7) * (long long)((char*)pArg5 - (char*)pArg4)];
        fLocal16 = fLocal17;
    }
    else
    {
        pLocal15 = (char*)pLocal15 + (long long)pLocal1->f2FD0;
    }
    pLocal15 = (void*)sub_0000000142983BA0(pArg6, nArg1, (long long)pLocal15);
    pLocal1->n2FCC = 0;
    if (nLocal5)
    {
        double fLocal19 = sub_000000014295E7E0((double)(long long)((char*)pLocal15 - (char*)pArg4) / (double)(long long)((char*)pArg5 - (char*)pArg4), 1.0 / (double)fArg7);
        pLocal1->f2FD0 -= (float)(fLocal19 - fLocal16);
    }
    else
    {
        pLocal1->f2FD0 -= (float)(long long)((char*)pLocal15 - (char*)pArg2->p00);
    }
    if (!pLocal15)
    {
        pLocal15 = 0;
    }
    if (pArg2->p00 != pLocal15 && nLocal4)
    {
        if ((long long)pLocal15 < (long long)pArg4 || ((long long)pLocal15 > (long long)pArg2->p00 && 0.0f > fLocal7 && !nLocal3))
        {
            pLocal15 = pArg4;
        }
        if ((long long)pLocal15 > (long long)pArg5 || ((long long)pLocal15 < (long long)pArg2->p00 && fLocal7 > 0.0f && !nLocal3))
        {
            pLocal15 = pArg5;
        }
    }
    if (pArg2->p00 == pLocal15)
    {
        return false;
    }
    pArg2->p00 = pLocal15;
    return true;
}
