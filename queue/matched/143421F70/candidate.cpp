// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143421F70;
struct Object_143421F70
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
};

extern char g_00000001481D8C70[];   // 0x00000001481D8C70
void* sub_0000000143421600(void*, void*);   // 0x0000000143421600
void* sub_0000000143422080(void*, void*);   // 0x0000000143422080
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143421F70
void* sub_0000000143421F70(Object_143421F70* pArg1, void* pArg2)
{
    sub_0000000143421600(pArg1, pArg2);
    pArg1->p00 = g_00000001481D8C70;
    pArg1->p28 = &pArg1->n30;
    pArg1->pD0 = nullptr;
    sub_0000000143422080(pArg1, pArg2);
    return pArg1;
}
