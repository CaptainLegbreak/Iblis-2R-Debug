// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001419B4830_Object;
struct sub_00000001419B4830_Object
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
};

extern char g_0000000146011BF0[];   // 0x0000000146011BF0
void sub_00000001419B52C0(sub_00000001419B4830_Object*);   // 0x00000001419B52C0
void* sub_00000001419B7670(void*, int);   // 0x00000001419B7670
void sub_00000001419C1F10(void*, void*);   // 0x00000001419C1F10
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x00000001419B4720
void sub_00000001419B4720(sub_00000001419B4830_Object* pArg1)
{
    pArg1->p00 = g_0000000146011BF0;
    sub_00000001419C1F10(pArg1, pArg1->p20);
    void* pLocal1 = pArg1->p28;
    operator delete(pLocal1, 32);
    void* pLocal2 = pArg1->p30;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = sub_00000001419B7670(pLocal2, 1);
    else
        pLocal3 = nullptr;
    void* pLocal4 = pArg1->p38;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = sub_00000001419B7670(pLocal4, 1);
    else
        pLocal5 = nullptr;
    sub_00000001419C1F10(pArg1, pArg1->p48);
    sub_00000001419B52C0(pArg1);
}
