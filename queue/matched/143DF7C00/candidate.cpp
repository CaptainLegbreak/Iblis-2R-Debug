// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF7C00;
struct Object_143DF7C00
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x0000000143DF7C00
void sub_0000000143DF7C00(Object_143DF7C00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n80;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
