// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FF0C0;
struct Object_1415FF0C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
};

extern char g_0000000145FA9510[];   // 0x0000000145FA9510
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001415FF0C0
void* sub_00000001415FF0C0(Object_1415FF0C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA9510;
    pArg1->nB88 = 200;
    pArg1->nB8C = 0;
    return pArg1;
}
