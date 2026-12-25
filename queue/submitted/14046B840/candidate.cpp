// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468C10;
struct Object_140468C10
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0xC];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};

extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void* sub_00000001404697B0(void*);   // 0x00000001404697B0
void sub_000000014046D120(void*, void*);   // 0x000000014046D120
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10

// 0x000000014046B840
bool sub_000000014046B840(Object_140468C10* pArg1, int nArg2)
{
    if (pArg1->n20 == 0)
    {
        void* pLocal1 = sub_00000001404697B0(pArg1);
        if (pLocal1)
        {
            int nLocal2 = sub_00000001409F6BB0(pLocal1);
            int nLocal3 = sub_00000001409F6D10(pLocal1);
            pArg1->n10 = (nLocal2 >> 13) + 4;
            pArg1->n14 = (nLocal3 >> 13) + 4;
        }
    }
    if (pArg1->n1C != pArg1->n18)
    {
        if (pArg1->n0C == 2)
        {
            pArg1->n30 = 0;
            if (pArg1->p38)
                sub_000000014046D120(g_0000000149D46FE0, pArg1->p38);
            pArg1->p38 = nullptr;
        }
        if (pArg1->n1C > pArg1->n18)
            pArg1->n18 += 8;
        else
            pArg1->n18 -= 8;
    }
    if (pArg1->n18 >= 256)
        pArg1->n18 = 248;
    if (pArg1->n20 != 0 && pArg1->n18 <= 0)
    {
        sub_0000000140468C10(pArg1);
        return false;
    }
    return true;
}
