// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427210;
struct Object_1434284B0;
struct Object_143427210
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_00000001481D9380[];   // 0x00000001481D9380
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void sub_00000001434284B0(Object_1434284B0*, int, int*);   // 0x00000001434284B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143427210
void* sub_0000000143427210(Object_143427210* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D9380;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg3;
    sub_00000001434284B0((Object_1434284B0*)pArg1, 8, (int*)pArg4);
    return pArg1;
}
