// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BA410;
struct Object_1419BA410
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001419B4340(void**);   // 0x00000001419B4340
void* sub_00000001419B4390(void*, void*);   // 0x00000001419B4390
void sub_00000001419BF770(void*, void*);   // 0x00000001419BF770
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419BA410
void* sub_00000001419BA410(void* pArg1, Object_1419BA410* pArg2)
{
    void* pLocal1 = operator new(32);
    void* pLocal2 = pLocal1 ? sub_00000001419B4340((void**)pLocal1) : nullptr;
    sub_00000001419C0250(pArg1, pLocal2);
    void* pLocal3 = operator new(48);
    void* pLocal4 = pLocal3 ? sub_00000001419B4390(pLocal3, pLocal2) : nullptr;
    void* pLocal5 = pArg2->p10;
    sub_00000001419BF770(pLocal5, pLocal4);
    return pLocal2;
}
