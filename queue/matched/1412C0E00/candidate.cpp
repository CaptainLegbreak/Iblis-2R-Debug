// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0E00;
struct Object_1412C0E00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
};

void* sub_00000001412C0D70(void*, void*);   // 0x00000001412C0D70
// iblis: differs its result is used here

// 0x00000001412C0E00
void* sub_00000001412C0E00(Object_1412C0E00* pArg1, void* pArg2, int nArg3)
{
    sub_00000001412C0D70(pArg1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->n18 = 1;
    return pArg1;
}
