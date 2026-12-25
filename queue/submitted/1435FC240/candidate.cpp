// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1435FC240)(void*, void*, void*);
struct Object_1435FC240;
struct Object_1435FC240_1;
struct Object_1435FC240_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1435FC240
{
    char _unk0x00[0x8];
    Fn_1435FC240 p08;                       // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001435FAC30(void*);   // 0x00000001435FAC30
void* sub_00000001435FCC10(void*);   // 0x00000001435FCC10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435FC240
void sub_00000001435FC240(void* pArg1, Object_1435FC240* pArg2, void* pArg3, Object_1435FC240_1* pArg4)
{
    Object_1435FC240* pLocal1 = pArg2;
    pArg4->p28 = sub_00000001435FCC10(pLocal1->p18);
    Fn_1435FC240 pLocal2 = pLocal1->p08;
    void* pLocal3 = sub_00000001435FAC30(pArg4);
    void* pLocal4 = pLocal1->p10;
    pLocal2(pLocal4, pArg3, pLocal3);
}
