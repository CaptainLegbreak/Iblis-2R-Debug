// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4100;
struct Object_142DF4100
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000142E2CEC0(void*);   // 0x0000000142E2CEC0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014318B7A0(void*, void*);   // 0x000000014318B7A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DF4100
void sub_0000000142DF4100(Object_142DF4100* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_000000014318B7A0(pLocal1, pArg2);
    sub_0000000142E2CEC0(pArg1);
}
