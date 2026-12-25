// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B2D00;
struct Object_1457B2D00
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};

void* sub_00000001457B2C70(void*, void*);   // 0x00000001457B2C70

// 0x00000001457B2D00
bool sub_00000001457B2D00(Object_1457B2D00* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_00000001457B2C70(pArg1, pArg2);
    return nLocal1 < 0 || nLocal1 >= pArg1->n40;
}
