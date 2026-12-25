// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368EDB0;
struct Object_14368EDB0_1;
struct Object_14369B670;
struct Object_14369B670_1;
struct Object_14368F030;
struct Object_14368F030_1;
struct Object_14368F030_2;
struct Object_14368F030_3;
struct Object_14368F030_4;
struct Object_14368F030_5;
struct Object_14368F030_6;
struct Object_14368F030
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14368F030_1
{
    char n00;                           // 0x00
};
struct Object_14368F030_2
{
    char _unk0x00[0x94];
    int n94;                            // 0x94
    void* p98;                          // 0x98
    char _unk0xA0[0x28];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x8];
    void* pD8;                          // 0xD8
    char _unk0xE0[0x7C];
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x54];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x1EF];
    unsigned char n3AB;                 // 0x3AB
    unsigned char n3AC;                 // 0x3AC
    unsigned char n3AD;                 // 0x3AD
    char _unk0x3AE[0x3A];
    Object_14368F030_4* p3E8;           // 0x3E8
};
struct Object_14368F030_3
{
    char _unk0x00[0xB30];
    Object_14368F030_5* pB30;           // 0xB30
};
struct Object_14368F030_4
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_14368F030_5
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_14368F030_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x2];
    int n1C;                            // 0x1C
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADD6A8[];   // 0x0000000149ADD6A8
extern char g_0000000149ADD6C8[];   // 0x0000000149ADD6C8
extern char g_0000000149ADD6E0[];   // 0x0000000149ADD6E0
int sub_000000014368EDB0(void*, Object_14368EDB0_1*, Object_14368EDB0*, void**, int*);   // 0x000000014368EDB0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_000000014369AB00(int);   // 0x000000014369AB00
bool sub_000000014369B670(Object_14369B670*, int, void*, int, Object_14369B670_1**, int);   // 0x000000014369B670

// 0x000000014368F030
int sub_000000014368F030(Object_14368F030_3* pArg1, Object_14368F030_2* pArg2, Object_14368F030* pArg3)
{
    int nLocal1 = 0;
    Object_14368F030_1* pLocal2 = 0;
    int nLocal3 = -1;
    while (pArg3 && !pLocal2 && nLocal3 == -1)
    {
        nLocal1 = sub_000000014368EDB0(pArg1, (Object_14368EDB0_1*)pArg2, (Object_14368EDB0*)pArg3->p00, (void**)(&pLocal2), &nLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pLocal2 && pLocal2->n00)
        {
            pArg2->pC8 = pLocal2;
            pArg2->pD8 = pLocal2;
            pArg2->n3AC = 1;
            sub_0000000143694A40(pArg1, g_0000000149ADD6A8, pLocal2);
        }
        else
        {
            pArg2->n3AC = 0;
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
                pLocal2 = 0;
            } while (false);
        }
        if (nLocal3 >= 0)
        {
            pArg2->n160 = nLocal3;
            pArg2->n3AD = 1;
            sub_0000000143694A40(pArg1, g_0000000149ADD6C8, nLocal3);
        }
        else
        {
            pArg2->n3AD = 0;
            nLocal3 = -1;
        }
        pArg3 = (Object_14368F030*)pArg3->p08;
    }
    if (pArg1->pB30 && !pLocal2 && nLocal3 == -1 && (pArg2->p3E8->n7C == 2 || false))
    {
        int nLocal4 = pArg1->pB30->n28 & 8;
        pLocal2 = (Object_14368F030_1*)pArg2->p98;
        int nLocal5 = 8;
        Object_14368F030_6* pLocal7;
        unsigned char nLocal6 = (unsigned char)sub_000000014369B670((Object_14369B670*)pArg1->pB30, nLocal5, pLocal2, pArg2->n15C, (Object_14369B670_1**)(&pLocal7), nLocal4);
        if (nLocal6)
        {
            void* pLocal8 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal7->p10);
            if (!pLocal8)
            {
                return 27;
            }
            pArg2->pC8 = pLocal8;
            pArg2->pD8 = pLocal8;
            pArg2->n3AC = 1;
            pArg2->n160 = pLocal7->n18;
            pArg2->n3AD = 1;
            pArg2->n3AB = 1;
            sub_0000000143694A40(pArg1, g_0000000149ADD6E0, sub_000000014369AB00(nLocal5), pLocal2, pArg2->n15C, sub_000000014369AB00(pLocal7->n1C), pLocal8, pLocal7->n18);
            if (nLocal5 != pLocal7->n1C)
            {
                switch (pLocal7->n1C)
                {
                case 8:
                    pArg2->n1B8 = 11;
                    break;
                case 16:
                    pArg2->n1B8 = 20;
                    break;
                case 32:
                    pArg2->n94 = 5;
                    pArg2->n1B8 = 30;
                }
            }
        }
    }
    return nLocal1;
}
