// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_141A12650)(void*, void*, void*);
struct Buffer;
struct DynArray;
struct Object_141A12650;
struct Object_141A12650_1;
struct Object_141A12650_2;
struct Object_141A12650_3;
struct Object_141A12650_4;
struct Object_141A14FE0;
struct Object_141A15070;
struct Object_141A12650_4
{
    void* _unk0x00[3];
};
struct Object_141A12650_3
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_141A12650_2
{
    void* _unk0x00[3];
};
struct Object_141A12650_1
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_141A12650
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    long long n40;                          // 0x40
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014601BA0A[];   // 0x000000014601BA0A
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000141A12E80(void*, void*);   // 0x0000000141A12E80
void sub_0000000141A13120(void*, void*, void*);   // 0x0000000141A13120
int sub_0000000141A132D0(void*, void*);   // 0x0000000141A132D0
void* sub_0000000141A13350(void*, void*);   // 0x0000000141A13350
void sub_0000000141A133E0(void*, void*, void*, void*, void*, void*);   // 0x0000000141A133E0
void* sub_0000000141A14FE0(Object_141A14FE0*);   // 0x0000000141A14FE0
bool sub_0000000141A15070(Object_141A15070*);   // 0x0000000141A15070
int sub_0000000141A15090(void*, void*, void*, void*);   // 0x0000000141A15090
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000141A12650
int sub_0000000141A12650(void* pArg1, long long nArg2, Object_141A12650_1* pArg3, Object_141A12650* pArg4)
{
    int nLocal1 = 4;
    if (nArg2 != 0 && pArg4 && pArg3)
    {
        unsigned long long nLocal2 = pArg3->n08;
        memset(pArg4->p08, 0, pArg4->n10);
        pArg4->p18 = nullptr;
        memset(pArg4->p38, 0, pArg4->n40);
        nLocal1 = 0;
        long long nLocal3 = 0;
        sub_0000000141A132D0((void*)nArg2, &nLocal3);
        if (nLocal3 != 0)
        {
            Buffer tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)g_000000014601BA0A, (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_0000000141A13350((void*)nLocal3, &tLocal4);
            bool bLocal6 = false;
            if (nLocal2 >= 0)
            {
                unsigned long long nLocal7 = nLocal3 - nArg2;
                unsigned long long nLocal8 = nLocal7 + (long long)sub_0000000140363840(&tLocal4);
                bLocal6 = nLocal2 >= nLocal7 && nLocal2 <= nLocal8;
            }
            if (bLocal6)
            {
                DynArray tLocal9;
                Array_14107D940(&tLocal9);
                sub_0000000141A13120(pArg1, &tLocal4, &tLocal9);
                void* pLocal10 = nullptr;
                long long nLocal11 = pArg4->n10;
                void* pLocal12 = pArg4->p08;
                void* pLocal13 = pArg4->p30;
                Object_141A12650_2 tLocal14;
                Object_141A12650_2* pLocal15 = &tLocal14;
                void* pLocal16 = sub_00000001405D8E20(pLocal15, &tLocal9);
                sub_0000000141A133E0(pLocal16, pLocal13, pLocal12, (void*)nLocal11, &pArg4->p18, &pLocal10);
                pArg4->p28 = sub_00000001403B8000(&tLocal9);
                pArg4->p20 = pLocal10;
                sub_0000000140335530(&tLocal9);
            }
            else
            {
                Object_141A15070* pLocal17 = (Object_141A15070*)sub_0000000141A12E80(pArg1, sub_000000014033DC20(&tLocal4));
                if (pLocal17)
                {
                    long long nLocal18 = nLocal3 + (long long)sub_0000000140363840(&tLocal4);
                    unsigned int nLocal19 = sub_0000000141A132D0((void*)nLocal18, &nLocal18);
                    Object_141A12650_3 tLocal20;
                    memcpy(&tLocal20, (const void*)pArg3, 24);
                    tLocal20.n08 = nLocal2 - (long long)sub_0000000140363840(&tLocal4) - (unsigned long long)nLocal19;
                    if (sub_0000000141A15070(pLocal17) && !pArg3->n10)
                    {
                        tLocal20.n10 = 1;
                        sub_0000000141A12650(pArg1, nLocal18, (Object_141A12650_1*)(&tLocal20), pArg4);
                    }
                    else
                    {
                        int nLocal21 = sub_0000000141A15090(pLocal17, (void*)nLocal18, &tLocal20, pArg4);
                        if (!pArg3->n10 && nLocal21 == 2 && sub_0000000141A14FE0((Object_141A14FE0*)pLocal17))
                        {
                            DynArray tLocal22;
                            Array_14107D940(&tLocal22);
                            Buffer tLocal23;
                            InlineString16(&tLocal23);
                            Fn_141A12650 pLocal24 = (Fn_141A12650)sub_0000000141A14FE0((Object_141A14FE0*)pLocal17);
                            long long nLocal25 = nLocal18;
                            pLocal24((void*)nLocal25, &tLocal22, &tLocal23);
                            void* pLocal26 = nullptr;
                            long long nLocal27 = pArg4->n10;
                            void* pLocal28 = pArg4->p08;
                            void* pLocal29 = pArg4->p30;
                            Object_141A12650_4 tLocal30;
                            Object_141A12650_4* pLocal31 = &tLocal30;
                            void* pLocal32 = sub_00000001405D8E20(pLocal31, &tLocal22);
                            sub_0000000141A133E0(pLocal32, pLocal29, pLocal28, (void*)nLocal27, &pArg4->p18, &pLocal26);
                            pArg4->p28 = sub_00000001403B8000(&tLocal22);
                            pArg4->p20 = pLocal26;
                            void* pLocal33 = sub_000000014033DC20(&tLocal23);
                            long long nLocal34 = pArg4->n40;
                            void* pLocal35 = pArg4->p38;
                            bcStrCopy(pLocal35, (void*)nLocal34, pLocal33);
                            FreeBuffer(tLocal23);
                            sub_0000000140335530(&tLocal22);
                        }
                    }
                }
            }
            FreeBuffer(tLocal4);
        }
    }
    return nLocal1;
}
