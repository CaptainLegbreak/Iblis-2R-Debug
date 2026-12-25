// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DB250;
struct Object_1405DB250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_00000001405DB1C0(void*, void*);   // 0x00000001405DB1C0
void* sub_00000001405DB1F0(void*, void*);   // 0x00000001405DB1F0

// 0x00000001405DB250
void* sub_00000001405DB250(void* pArg1, Object_1405DB250* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    return (void*)((long long)sub_00000001405DB1F0(&nLocal2, &pArg2->n00) ^ (long long)sub_00000001405DB1C0(&nLocal1, &pArg2->n04) << 1);
}
