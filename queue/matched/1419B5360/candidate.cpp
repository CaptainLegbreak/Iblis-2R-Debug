// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B5360;
struct sub_00000001419B4830_Object;
struct Object_1419B5360
{
    char _unk0x00[0x28];
    Object_1419B5360* p28;                  // 0x28
};
struct sub_00000001419B4830_Object
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    Object_1419B5360* p28;                  // 0x28
};

extern char g_00000001460105E8[];   // 0x00000001460105E8
void sub_00000001419B52C0(sub_00000001419B4830_Object*);   // 0x00000001419B52C0
void sub_00000001419BCEB0(void*, void*);   // 0x00000001419BCEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B5360
void sub_00000001419B5360(sub_00000001419B4830_Object* pArg1)
{
    pArg1->p00 = g_00000001460105E8;
    Object_1419B5360* pLocal1 = pArg1->p28;
    while (pLocal1)
    {
        Object_1419B5360* pLocal2 = pLocal1;
        pLocal1 = pLocal1->p28;
        pLocal2->p28 = nullptr;
        sub_00000001419BCEB0(pLocal2, pArg1->p20);
    }
    sub_00000001419B52C0(pArg1);
}
