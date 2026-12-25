// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEAF00;
struct Object_143DEAF00
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    int n68;                                // 0x68
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001487D5750[];   // 0x00000001487D5750
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CA8DF0(void*, void*, void*);   // 0x0000000143CA8DF0

// 0x0000000143DEAF00
void* sub_0000000143DEAF00(Object_143DEAF00* pArg1)
{
    sub_0000000140F81210(pArg1, 1);
    pArg1->p00 = g_00000001487D5750;
    void* pLocal1 = &pArg1->n38;
    int nLocal2;
    sub_0000000143CA8DF0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    pArg1->n68 = 0;
    return pArg1;
}
