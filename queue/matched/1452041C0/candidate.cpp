// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_1452041C0;
struct Object_1452041C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493A6240[];   // 0x00000001493A6240
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000145204600(void*);   // 0x0000000145204600
void* sub_0000000145204C50(void*, void*);   // 0x0000000145204C50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452041C0
void* sub_00000001452041C0(Object_1452041C0* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493A6240;
    void* pLocal1 = sub_0000000140335550((void*)224, &pArg1->n10);
    void* pLocal2 = sub_0000000145204600(pArg2);
    sub_0000000145204C50(pLocal1, pLocal2);
    return pArg1;
}
