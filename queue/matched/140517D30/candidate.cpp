// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140517D30;
struct Object_140517D30
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B];
    unsigned char n23;                      // 0x23
    char _unk0x24[0x2C];
    unsigned char n50;                      // 0x50
};

extern char g_0000000145C21058[];   // 0x0000000145C21058
void* sub_0000000140517EA0(void*, int, int);   // 0x0000000140517EA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140517D30
void* sub_0000000140517D30(Object_140517D30* pArg1, int nArg2, unsigned char nArg3)
{
    sub_0000000140517EA0(pArg1, nArg2, 0);
    pArg1->p00 = g_0000000145C21058;
    pArg1->n50 = 0;
    pArg1->n23 = nArg3;
    return pArg1;
}
