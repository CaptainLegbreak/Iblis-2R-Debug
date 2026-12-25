// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F29400;
struct Object_143F29400
{
    void* p00;                              // 0x00
    char _unk0x08[0x180];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    void* p1B0;                             // 0x1B0
    unsigned char n1B8;                     // 0x1B8
};

extern char g_00000001489C09F8[];   // 0x00000001489C09F8
void* sub_0000000143F270B0(void*, void*, void*);   // 0x0000000143F270B0
// iblis: differs its result is used here
void* sub_0000000143F29220(void*);   // 0x0000000143F29220
void* sub_0000000143F29260(void*);   // 0x0000000143F29260

// 0x0000000143F29400
void* sub_0000000143F29400(Object_143F29400* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F270B0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C09F8;
    sub_0000000143F29220(&pArg1->n188);
    pArg1->p1B0 = nullptr;
    sub_0000000143F29260(&pArg1->n1B8);
    return pArg1;
}
