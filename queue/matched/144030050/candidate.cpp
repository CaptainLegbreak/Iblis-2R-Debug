// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144030050;
struct Object_144030050_1;
struct Object_144030050_1
{
    void* _unk0x00[2];
};
struct Object_144030050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000141560590(void*, void*);   // 0x0000000141560590
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0

// 0x0000000144030050
unsigned char sub_0000000144030050(Object_144030050* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    Object_144030050_1 tLocal1;
    sub_0000000141560590(&tLocal1, nullptr);
    sub_0000000141560DD0(&pArg1->n08, &tLocal1);
    sub_0000000141560CB0(&tLocal1);
    return 1;
}
