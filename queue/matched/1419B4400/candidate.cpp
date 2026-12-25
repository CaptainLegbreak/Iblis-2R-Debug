// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4400;
struct Object_1419B4400
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};

extern char g_0000000146010608[];   // 0x0000000146010608
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B4400
void* sub_00000001419B4400(Object_1419B4400* pArg1, unsigned char nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    sub_00000001419B41A0(pArg1, 18, nArg2 ? 2 : 0);
    pArg1->p00 = g_0000000146010608;
    pArg1->n20 = nArg3;
    pArg1->n24 = nArg4;
    pArg1->p28 = pArg5;
    pArg1->n30 = nArg6;
    pArg1->n34 = -1;
    return pArg1;
}
