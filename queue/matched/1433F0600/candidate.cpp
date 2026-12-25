// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433F0600;
struct Object_1433F0600_1;
struct Object_1433F0600_2;
struct Object_1433F0600_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_1433F0600_1
{
    char _unk0x00[0x10];
    void* ap10[1];                          // 0x10
};
struct Object_1433F0600
{
    char _unk0x00[0x8];
    Object_1433F0600_2* p08;                // 0x08
    char _unk0x10[0xA0];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x84];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_00000001433FEB50(void*, int, void*);   // 0x00000001433FEB50
void sub_00000001434292A0(void*);   // 0x00000001434292A0

// 0x00000001433F0600
void* sub_00000001433F0600(Object_1433F0600* pArg1)
{
    sub_00000001434292A0(pArg1->pB0);
    void* pLocal1 = pArg1->pB0;
    Object_1433F0600_1* pLocal2 = (Object_1433F0600_1*)sub_00000001433FEB50(pLocal1, pArg1->p08->n80, &pArg1->n13C);
    if (sub_00000001433DF1F0(pArg1->n13C))
        return nullptr;
    for (int nLocal3 = 0; nLocal3 < pArg1->p08->n80 - 2; ++nLocal3)
    {
        pLocal2->ap10[nLocal3] = (void*)-1;
    }
    return pLocal2;
}
