// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4950;
struct Object_142DF4950
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
};

void sub_0000000142DF4240(void*, void*);   // 0x0000000142DF4240

// 0x0000000142DF4950
void sub_0000000142DF4950(Object_142DF4950* pArg1, void* pArg2)
{
    sub_0000000142DF4240(pArg1, pArg2);
    pArg1->n410 = 0;
}
