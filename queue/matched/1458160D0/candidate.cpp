// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458160D0;
struct Object_1458160D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    bool b14;                               // 0x14
};

extern char g_00000001494B64F8[];   // 0x00000001494B64F8
bool sub_00000001458161E0(int, float);   // 0x00000001458161E0
void* sub_0000000145816620(void*, float);   // 0x0000000145816620
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001458160D0
void* sub_00000001458160D0(Object_1458160D0* pArg1, int nArg2, float fArg3)
{
    sub_0000000145816620(pArg1, fArg3);
    pArg1->p00 = g_00000001494B64F8;
    pArg1->n10 = nArg2;
    pArg1->b14 = sub_00000001458161E0(pArg1->n10, fArg3);
    return pArg1;
}
