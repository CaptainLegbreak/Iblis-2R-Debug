// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A3310;
struct Object_1435A3310
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

extern char g_0000000148225888[];   // 0x0000000148225888
void* sub_00000001435A0860(void*, void*);   // 0x00000001435A0860
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435A3310
void* sub_00000001435A3310(Object_1435A3310* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001435A0860(pArg1, pArg2);
    pArg1->p00 = g_0000000148225888;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->p28 = pArg6;
    return pArg1;
}
