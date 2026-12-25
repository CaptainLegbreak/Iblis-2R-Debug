// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F81210;
struct Object_143E03DF0;
struct Object_143E03DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xA17];
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x17];
    int nA60;                               // 0xA60
};

extern char g_00000001488BF518[];   // 0x00000001488BF518
void* sub_0000000140F81210(Object_140F81210*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70
void* sub_0000000143E03D90(void*);   // 0x0000000143E03D90

// 0x0000000143E03DF0
void* sub_0000000143E03DF0(Object_143E03DF0* pArg1)
{
    sub_0000000140F81210((Object_140F81210*)pArg1, 18);
    pArg1->p00 = g_00000001488BF518;
    sub_0000000143E03D90(&pArg1->n30);
    sub_0000000143CD5E70(&pArg1->nA48);
    pArg1->nA60 = -1;
    return pArg1;
}
