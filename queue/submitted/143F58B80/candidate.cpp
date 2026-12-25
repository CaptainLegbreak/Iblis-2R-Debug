// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F58B80;
struct Object_143F58B80
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
};

extern char g_00000001489C9138[];   // 0x00000001489C9138
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000143F58B80
void* sub_0000000143F58B80(Object_143F58B80* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C9138;
    pArg1->nB88 = 0;
    pArg1->nB8C = 1;
    pArg1->nB90 = -1;
    pArg1->nB94 = 2;
    pArg1->nB98 = 3;
    pArg1->nB9C = -1;
    return pArg1;
}
