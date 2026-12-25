// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE4FD0;
struct Object_143EE4FD0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void sub_00000001416AF620(void*);   // 0x00000001416AF620

// 0x0000000143EE4FD0
void sub_0000000143EE4FD0(Object_143EE4FD0* pArg1, unsigned char nArg2)
{
    pArg1->nD0 = nArg2;
    sub_00000001416AF620(pArg1);
}
