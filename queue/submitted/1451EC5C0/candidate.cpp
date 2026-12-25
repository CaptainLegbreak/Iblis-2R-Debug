// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDA0;
struct Object_1451EC5C0;
struct Object_1451EC5C0_1;
struct Object_1451EC5C0_1
{
    char _unk0x00[0xA0];
    Object_141A0DDA0* pA0;                  // 0xA0
};
struct Object_1451EC5C0
{
    void* _unk0x00[1];
};

void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000141A0D9F0(void*);   // 0x0000000141A0D9F0
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451EA330(void*, void*);   // 0x00000001451EA330

// 0x00000001451EC5C0
void* sub_00000001451EC5C0(Object_1451EC5C0_1* pArg1)
{
    Object_1451EC5C0 tLocal1 = {};
    Object_1451EC5C0_1* pLocal2 = pArg1;
    sub_00000001451EA330(pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    pArg1->pA0 = nullptr;
    void* pLocal3 = operator new(32);
    pArg1->pA0 = pLocal3 ? (Object_141A0DDA0*)sub_0000000141A0D9F0(pLocal3) : nullptr;
    sub_0000000141A0DDA0(pArg1->pA0);
    return pArg1;
}
