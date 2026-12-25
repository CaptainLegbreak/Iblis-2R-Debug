// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A160C0;
struct Object_141A1CB70;
struct Object_141A1CB70_1;
struct Object_141A1CB70_2;
struct Object_141A1CB70_3;
struct Object_141A1CB70_4;
struct Object_141A1CB70_4
{
    char _unk0x00[0x20];
    float f20;                              // 0x20
};
struct Object_141A1CB70_3
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct Object_141A1CB70_2
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
};
struct Object_141A1CB70_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_141A1CB70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141A15FD0
{
    virtual int Slot0(void*, int, void*);
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void* sub_0000000141A343F0(void*, void*);   // 0x0000000141A343F0
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530
void* sub_0000000141A34A00(void*);   // 0x0000000141A34A00
void sub_0000000141A34B40(void*);   // 0x0000000141A34B40
void* sub_0000000141A34E80(void*);   // 0x0000000141A34E80
void* sub_0000000141A35B70(void*);   // 0x0000000141A35B70
void* sub_0000000141A35C50(void*);   // 0x0000000141A35C50
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A1CB70
bool sub_0000000141A1CB70(Object_141A15FD0* pArg1, long long nArg2, long long nArg3, void** pArg4)
{
    if (!pArg1 || *pArg4)
        return false;
    void* pLocal1 = operator new(40);
    void* pLocal2;
    sub_0000000141A343F0(&pLocal2, pLocal1 ? sub_0000000141A34A00(pLocal1) : nullptr);
    if (!sub_0000000141A35B70(&pLocal2))
    {
        bool bLocal3 = false;
        sub_0000000141A34B40(&pLocal2);
        return bLocal3;
    }
    long long nLocal4 = nArg2 + nArg3;
    long long nLocal5 = nArg2;
    while (nLocal5 < nLocal4)
    {
        long long nLocal6 = 0;
        long long nLocal7 = 0;
        long long nLocal8 = sub_0000000141A164F0(pArg1, &nLocal5, nLocal4, &nLocal6, &nLocal7);
        if (nLocal8 < 0)
        {
            bool bLocal9 = false;
            sub_0000000141A34B40(&pLocal2);
            return bLocal9;
        }
        if (nLocal6 == 0x7671)
        {
            long long nLocal10 = -1;
            nLocal10 = (long long)sub_0000000141A15FD0(pArg1, nLocal5, nLocal7);
            if (nLocal10 < 0)
            {
                bool bLocal11 = false;
                sub_0000000141A34B40(&pLocal2);
                return bLocal11;
            }
            *(int*)sub_0000000141A34E80(&pLocal2) = (int)nLocal10;
        }
        else if (nLocal6 == 0x7672)
        {
            void* pLocal12 = sub_0000000141A34530((void*)1, (void*)nLocal7);
            if (!pLocal12)
            {
                bool bLocal13 = false;
                sub_0000000141A34B40(&pLocal2);
                return bLocal13;
            }
            int nLocal14 = pArg1->Slot0((void*)nLocal5, (int)nLocal7, pLocal12);
            if (nLocal14 != 0)
            {
                void* pLocal15 = pLocal12;
                sub_00000001437D56D0(pLocal15);
                bool bLocal16 = false;
                sub_0000000141A34B40(&pLocal2);
                return bLocal16;
            }
            ((Object_141A1CB70*)sub_0000000141A34E80(&pLocal2))->p08 = pLocal12;
            long long nLocal17 = nLocal7;
            ((Object_141A1CB70_1*)sub_0000000141A34E80(&pLocal2))->n10 = nLocal17;
        }
        else
        {
            double dLocal18 = 0.0;
            long long nLocal19 = sub_0000000141A160C0((Object_141A160C0*)pArg1, nLocal5, (void*)nLocal7, &dLocal18);
            if (nLocal19 < 0 || -3.4028234663852886e+38 > dLocal18 || dLocal18 > 3.4028234663852886e+38 || dLocal18 > 0.0 && 1.1754943508222875e-38 > dLocal18)
            {
                bool bLocal20 = false;
                sub_0000000141A34B40(&pLocal2);
                return bLocal20;
            }
            float fLocal21;
            float fLocal22;
            float fLocal23;
            bool bLocal24;
            switch (nLocal6)
            {
            case 30323:
                fLocal23 = (float)dLocal18;
                ((Object_141A1CB70_2*)sub_0000000141A34E80(&pLocal2))->f18 = fLocal23;
                break;
            case 30324:
                fLocal22 = (float)dLocal18;
                ((Object_141A1CB70_3*)sub_0000000141A34E80(&pLocal2))->f1C = fLocal22;
                break;
            case 30325:
                fLocal21 = (float)dLocal18;
                ((Object_141A1CB70_4*)sub_0000000141A34E80(&pLocal2))->f20 = fLocal21;
                break;
            default:
                bLocal24 = false;
                sub_0000000141A34B40(&pLocal2);
                return bLocal24;
            }
        }
        nLocal5 += nLocal7;
        if (nLocal5 > nLocal4)
        {
            bool bLocal25 = false;
            sub_0000000141A34B40(&pLocal2);
            return bLocal25;
        }
    }
    *pArg4 = sub_0000000141A35C50(&pLocal2);
    bool bLocal26 = true;
    sub_0000000141A34B40(&pLocal2);
    return bLocal26;
}
