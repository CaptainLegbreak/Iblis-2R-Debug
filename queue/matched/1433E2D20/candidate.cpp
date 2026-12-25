// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E2D20;
struct Object_1433E2D20_1;
struct Object_143417A80;
struct Object_143417BE0;
struct Object_1433E2D20_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433E2D20
{
    char _unk0x00[0x20];
    Object_143417A80* p20;                  // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x104];
    int n13C;                               // 0x13C
};
struct Object_143417A80
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    Object_1433E2D20_1* p38;                // 0x38
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(void*, void*, void*, void*, int, void*);   // 0x0000000143418AD0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433E2D20
void* sub_00000001433E2D20(Object_1433E2D20* pArg1, Object_143417BE0* pArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return pArg2;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return pArg2;
    }
    if (pArg2)
    {
        if (!pArg1->p20->p20 && pArg1->n30 == pArg1->p20->n10 && pArg1->n30 == (long long)pArg1->p20->n1C)
        {
            int nLocal1 = (int)pArg1->n30;
            void* pLocal2 = pArg1->p20->p30;
            void* pLocal3 = sub_0000000143417BE0(pArg2);
            sub_0000000143418AD0(pArg2, nullptr, pLocal3, pLocal2, nLocal1, pArg3);
        }
        else
        {
            int nLocal4;
            if (!pArg1->p20->p38->p48)
                nLocal4 = (int)pArg1->n30;
            else
            {
                int nLocal5 = 0;
                nLocal4 = sub_00000001434189F0(pArg1->p20, nullptr, (void*)pArg1->n30, nullptr, 0, &nLocal5);
            }
            void* pLocal6 = sub_000000014533DA20((void*)((long long)nLocal4 << 1));
            if (!pLocal6)
                return pArg2;
            *pArg3 = 0;
            sub_00000001434189F0(pArg1->p20, nullptr, (void*)pArg1->n30, pLocal6, nLocal4, pArg3);
            *pArg3 = 0;
            sub_0000000143418AD0(pArg2, nullptr, sub_0000000143417BE0(pArg2), pLocal6, nLocal4, pArg3);
            sub_000000014533DB30(pLocal6);
        }
        return pArg2;
    }
    else
        return sub_0000000143417A80(nullptr, pArg1->p20, 0, 1, pArg3);
}
