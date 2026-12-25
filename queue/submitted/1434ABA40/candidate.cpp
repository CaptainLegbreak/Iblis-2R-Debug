// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ABA40;
struct Object_1434ABA40_1;
struct Object_1434ABA40_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434ABA40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001481F5D58[];   // 0x00000001481F5D58
void* sub_0000000143421600(void*, void*);   // 0x0000000143421600
void* sub_000000014346A990(void*, void*, void*);   // 0x000000014346A990
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434ABA40
void* sub_00000001434ABA40(Object_1434ABA40* pArg1, Object_1434ABA40_1* pArg2)
{
    sub_0000000143421600(pArg1, pArg2);
    pArg1->p00 = g_00000001481F5D58;
    pArg1->p10 = nullptr;
    int nLocal1 = 0;
    if (pArg2->p08)
        pArg1->p08 = sub_000000014346A990(nullptr, pArg2->p08, &nLocal1);
    else
        pArg1->p08 = nullptr;
    return pArg1;
}
