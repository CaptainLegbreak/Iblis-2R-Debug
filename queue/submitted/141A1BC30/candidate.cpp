// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A160C0;
struct Object_141A1BC30;
struct Object_141A1BC30_1;
struct Object_141A1BC30_2;
struct Object_141A1BC30
{
    void* p00;                          // 0x00
};
struct Object_141A1BC30_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141A1BC30_2
{
    float f00;                          // 0x00
};

int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
void* sub_0000000141A349D0(void*);   // 0x0000000141A349D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A1BC30
bool sub_0000000141A1BC30(void* pArg1, long long nArg2, void* pArg3, unsigned char nArg4, Object_141A1BC30* pArg5)
{
    if (!pArg1)
    {
        return false;
    }
    if (!pArg5->p00)
    {
        void* pLocal1 = operator new(8);
        pArg5->p00 = pLocal1 ? sub_0000000141A349D0(pLocal1) : 0;
    }
    if (!pArg5->p00)
    {
        return false;
    }
    Object_141A1BC30_1* pLocal2 = (Object_141A1BC30_1*)pArg5->p00;
    Object_141A1BC30_2* pLocal3 = nArg4 ? (Object_141A1BC30_2*)pLocal2 : (Object_141A1BC30_2*)(&pLocal2->n04);
    double fLocal4 = 0.0f;
    long long nLocal5 = (long long)sub_0000000141A160C0((Object_141A160C0*)pArg1, nArg2, pArg3, &fLocal4);
    if (nLocal5 < 0 || 0.0f > fLocal4 || fLocal4 > 1.0 || (fLocal4 > 0.0 && 1.1754943508222875e-38 > fLocal4))
    {
        return false;
    }
    pLocal3->f00 = (float)fLocal4;
    return true;
}
