// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001419B4830_Object
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_00000001460105A8[];   // 0x00000001460105A8
void sub_00000001419B52C0(sub_00000001419B4830_Object*);   // 0x00000001419B52C0
void sub_00000001419BCEB0(void*, void*);   // 0x00000001419BCEB0

// 0x00000001419B5250
void sub_00000001419B5250(sub_00000001419B4830_Object* pArg1)
{
    pArg1->p00 = g_00000001460105A8;
    sub_00000001419BCEB0(pArg1->p20, nullptr);
    sub_00000001419B52C0(pArg1);
}
