// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4A80;
struct Object_142DF4A80
{
    char _unk0x00[0x5C0];
    unsigned char n5C0;                     // 0x5C0
};

void sub_0000000142DF4380(void*, void*);   // 0x0000000142DF4380

// 0x0000000142DF4A80
void sub_0000000142DF4A80(Object_142DF4A80* pArg1, void* pArg2)
{
    sub_0000000142DF4380(pArg1, pArg2);
    pArg1->n5C0 = 0;
}
