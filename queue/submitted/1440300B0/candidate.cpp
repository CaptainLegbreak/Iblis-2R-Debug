// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440300B0;
struct Object_1440300B0_1;
struct Object_1440300B0_1
{
    void* _unk0x00[2];
};
struct Object_1440300B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000141560590(void*, void*);   // 0x0000000141560590
void* sub_0000000141560660(void*);   // 0x0000000141560660
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0

// 0x00000001440300B0
void* sub_00000001440300B0(Object_1440300B0* pArg1)
{
    sub_0000000141560660(&pArg1->n08);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    Object_1440300B0_1 tLocal1;
    sub_0000000141560590(&tLocal1, nullptr);
    sub_0000000141560DD0(&pArg1->n08, &tLocal1);
    sub_0000000141560CB0(&tLocal1);
    return pArg1;
}
