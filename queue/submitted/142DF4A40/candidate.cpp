// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4A40;
struct Object_142DF4A40
{
    char _unk0x00[0x440];
    unsigned char n440;                     // 0x440
};

void sub_0000000142DF4330(void*, void*);   // 0x0000000142DF4330

// 0x0000000142DF4A40
void sub_0000000142DF4A40(Object_142DF4A40* pArg1, void* pArg2)
{
    sub_0000000142DF4330(pArg1, pArg2);
    pArg1->n440 = 0;
}
