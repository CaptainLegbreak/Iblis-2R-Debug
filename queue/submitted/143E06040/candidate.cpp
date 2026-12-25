// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F81210;
struct Object_143E06040;
struct Object_143E06040
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xA17];
    void* pA48;                             // 0xA48
    void* pA50;                             // 0xA50
};

extern char g_00000001488D0018[];   // 0x00000001488D0018
void* sub_0000000140F81210(Object_140F81210*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E03D90(void*);   // 0x0000000143E03D90

// 0x0000000143E06040
void* sub_0000000143E06040(Object_143E06040* pArg1)
{
    sub_0000000140F81210((Object_140F81210*)pArg1, 19);
    pArg1->p00 = g_00000001488D0018;
    sub_0000000143E03D90(&pArg1->n30);
    pArg1->pA48 = nullptr;
    pArg1->pA50 = nullptr;
    return pArg1;
}
