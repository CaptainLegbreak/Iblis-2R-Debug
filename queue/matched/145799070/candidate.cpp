// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145799070;
struct Object_145799070
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145799070
void* sub_0000000145799070(Object_145799070* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n120);
    return pArg2;
}
