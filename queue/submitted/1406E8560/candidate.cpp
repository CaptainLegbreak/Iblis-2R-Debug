// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E8560;
struct Object_1406E8560
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
};

void* sub_00000001406E31C0(void*, void*);   // 0x00000001406E31C0

// 0x00000001406E8560
void* sub_00000001406E8560(Object_1406E8560* pArg1, void* pArg2)
{
    sub_00000001406E31C0(pArg2, &pArg1->n1D0);
    return pArg2;
}
