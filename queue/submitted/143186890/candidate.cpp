// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143186890;
struct Object_143186890_1;
struct Object_143186890_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143186890
{
    void* p00;                              // 0x00
    char _unk0x08[0x148];
    unsigned char n150;                     // 0x150
};

extern char g_0000000147F61680[];   // 0x0000000147F61680
void* sub_0000000143185F00(void*, void*);   // 0x0000000143185F00
void* sub_0000000143186960(void*, void*);   // 0x0000000143186960
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143186890
void* sub_0000000143186890(Object_143186890* pArg1, Object_143186890_1* pArg2)
{
    sub_0000000143186960(pArg1, pArg2);
    pArg1->p00 = g_0000000147F61680;
    void* pLocal1 = &pArg1->n150;
    sub_0000000143185F00(pLocal1, &pArg2->n150);
    return pArg1;
}
