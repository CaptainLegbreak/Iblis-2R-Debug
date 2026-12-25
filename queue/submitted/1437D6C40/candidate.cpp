// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1437D6C40;
struct Object_1437D6C40_1;
struct Object_1437D6C40_2;
struct Object_1437D6C40_3;
struct Object_1437D6C40_4;
struct Object_1437D6C40_5;
struct Object_1437D6C40_6;
struct Object_1437D6C40_1
{
    int _unk0x00[5121];
};
struct Object_1437D6C40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    Object_1437D6C40_1 a14[3];
    char _unk0xF020[0x2000];
    int n11020;                         // 0x11020
};
struct Object_1437D6C40_2
{
    int n00;                            // 0x00
};
struct Object_1437D6C40_3
{
    int n00;                            // 0x00
};
struct Object_1437D6C40_4
{
    int _unk0x00[5121];
};
struct Object_1437D6C40_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437D6C40_6
{
    int n00;                            // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
namespace SErrStatic { 
void* Get();   // 0x00000001437E1C10
}
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0
void sub_000000014536A230(int, void*);   // 0x000000014536A230

// 0x00000001437D6C40
void SErrClearFrameEx(int nArg1, void* pArg2)
{
    Object_1437D6C40* pLocal1 = (Object_1437D6C40*)SErrStatic::Get();
    if (nArg1 < 0)
    {
        void* pLocal2;
        sub_0000000140339D20(&pLocal2, &pLocal1->n00);
        int nLocal3 = -nArg1 - 1;
        Object_1437D6C40_2* pLocal4 = (Object_1437D6C40_2*)(&pLocal1->a14[nLocal3]);
        pLocal4->n00 = 0;
        ((unsigned char*)pLocal4)[4] = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    void* pLocal5 = sub_000000014536A1D0(pLocal1->n11020);
    if (!pLocal5)
    {
        void* pLocal6 = (void*)69644;
        int nLocal8;
        void* pLocal7 = &nLocal8;
        pLocal5 = sub_00000001436FFFC0(pLocal6, ((Object_1437D6C40_3*)sub_00000001414C0AC0(pLocal7, 0))->n00, 0);
        sub_00000001403361E0(pLocal5, pLocal6);
        sub_000000014536A230(pLocal1->n11020, pLocal5);
        if (!pArg2)
        {
            pArg2 = (void*)0xFFFFFFFFFFFFFFFFULL;
        }
    }
    if (!pLocal5)
    {
        return;
    }
    if (pArg2)
    {
        int nLocal9 = 0;
        for (; (unsigned long long)(long long)nLocal9 < 3; ++nLocal9)
        {
            Object_1437D6C40_5* pLocal10 = (Object_1437D6C40_5*)(&((Object_1437D6C40_4*)pLocal5)[nLocal9]);
            pLocal10->n00 = 0;
            ((unsigned char*)pLocal10)[4] = 0;
            void* pLocal11 = &pLocal10->n04;
            int nLocal12 = SStrPrintf((char*)pLocal11, 0x5000, "%08lx\n", pArg2);
            pLocal10->n00 = nLocal12;
        }
        return;
    }
    Object_1437D6C40_6* pLocal13 = (Object_1437D6C40_6*)(&((Object_1437D6C40_4*)pLocal5)[nArg1]);
    pLocal13->n00 = 9;
    ((unsigned char*)pLocal13)[13] = 0;
}
