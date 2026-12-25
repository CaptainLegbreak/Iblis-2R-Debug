// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143091FA0;
struct Object_143091FA0
{
    char _unk0x00[0x40C];
    int n40C;                               // 0x40C
    unsigned char n410;                     // 0x410
};

void* sub_0000000143092F10(void*, void*, int, void*);   // 0x0000000143092F10
// iblis: differs its result is used here

// 0x0000000143091FA0
void sub_0000000143091FA0(Object_143091FA0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_0000000143092F10(pArg1, pArg2, nArg3, pArg4);
    pArg1->n410 = 0;
    pArg1->n40C = 0;
}
