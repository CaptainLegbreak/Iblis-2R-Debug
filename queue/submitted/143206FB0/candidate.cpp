// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143206FB0)(void*);
struct Object_1431FD090;
struct Object_143206FB0;
struct Object_143206FB0_1;
struct Object_143206FB0_2;
struct Object_143206FB0_3;
struct Object_143206FB0_3
{
    char _unk0x00[0x28];
    Fn_143206FB0 p28;                       // 0x28
};
struct Object_143206FB0_2
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    Object_143206FB0_3* p60;                // 0x60
};
struct Object_143206FB0_1
{
    char _unk0x00[0x8];
    Object_143206FB0* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_143206FB0_2* p18;                // 0x18
    char _unk0x20[0x40];
    void* p60;                              // 0x60
};
struct Object_143206FB0
{
    Object_1431FD090* p00;                  // 0x00
    char _unk0x08[0x110];
    unsigned char n118;                     // 0x118
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void* sub_00000001432028D0(void*, void*);   // 0x00000001432028D0
void sub_0000000143202A40(void*, void*);   // 0x0000000143202A40
void sub_0000000143206E00(void*);   // 0x0000000143206E00

// 0x0000000143206FB0
void sub_0000000143206FB0(Object_143206FB0_1* pArg1)
{
    Object_143206FB0* pLocal1 = pArg1->p08;
    if (!pLocal1)
        return;
    Object_1431FD090* pLocal2 = pLocal1->p00;
    void* pLocal3 = sub_00000001432028D0(&pLocal1->n118, pArg1);
    if (pLocal3)
    {
        Object_143206FB0_1* pLocal4 = pArg1;
        if (pLocal4->p18->n38 == 0x6F75746C && pLocal4->p60)
            pLocal4->p18->p60->p28(pLocal4->p60);
        sub_0000000143202A40(&pLocal1->n118, pLocal3);
        do
        {
            sub_00000001431FD090(pLocal2, pLocal3);
            pLocal3 = nullptr;
        } while (0);
        sub_0000000143206E00(pLocal1);
    }
}
