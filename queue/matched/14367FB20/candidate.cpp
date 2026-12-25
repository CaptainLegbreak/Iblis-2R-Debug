// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367FB20;
struct Object_143682890;
struct Object_143682950;
struct Object_143694BA0;
struct Object_14367FB20
{
    Object_143694BA0* p00;                  // 0x00
    Object_143682950* p08;                  // 0x08
};
struct Object_143682950
{
    Object_143694BA0* p00;                  // 0x00
    Object_14367FB20* p08;                  // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    Object_14367FB20* p40;                  // 0x40
    char _unk0x48[0x30];
    void* p78;                              // 0x78
};

extern char g_0000000149ADCCF0[];   // 0x0000000149ADCCF0
int sub_0000000143682890(Object_143682890*, void*, int);   // 0x0000000143682890
void sub_0000000143682950(Object_143682950*);   // 0x0000000143682950
void sub_0000000143682A30(void*);   // 0x0000000143682A30
void sub_0000000143682A90(void*);   // 0x0000000143682A90
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0

// 0x000000014367FB20
int sub_000000014367FB20(Object_143682950* pArg1, Object_14367FB20* pArg2, int nArg3)
{
    if (!pArg1)
        return 43;
    if (pArg1->n18 == 4 && pArg1->p40 == pArg2)
        return 0;
    sub_0000000143682950(pArg1);
    if (pArg2)
    {
        if (pArg1->p00 && pArg2->p00 && pArg1->p00 != pArg2->p00)
            return 43;
        if (pArg2->p08)
            return 43;
        Object_14367FB20* pLocal1 = pArg1->p08;
        if (pLocal1)
        {
            while (pLocal1->p08 && pLocal1->p08->p08)
            {
                pLocal1 = pLocal1->p08->p08;
            }
            if (pArg2 == pLocal1)
            {
                if (pArg1->p00)
                    sub_0000000143694BA0(pArg1->p00, g_0000000149ADCCF0);
                return 43;
            }
        }
        pArg2->p08 = pArg1;
        pArg1->p30 = (void*)sub_0000000143682890;
        pArg1->p38 = nArg3 != 0 ? (void*)sub_0000000143682A30 : (void*)sub_0000000143682A90;
        pArg1->p40 = pArg2;
        pArg1->p78 = (void*)-1;
        pArg1->n18 = 4;
    }
    return 0;
}
