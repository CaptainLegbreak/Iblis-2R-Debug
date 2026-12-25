// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B3F720)(void*, void*);
struct Object_144B3F720;
struct Object_144B3F720_1;
struct Object_144B3F720_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_144B3F720
{
    char _unk0x00[0x30];
    Fn_144B3F720 p30;                       // 0x30
};

void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3F720
void sub_0000000144B3F720(Object_144B3F720_1* pArg1)
{
    Object_144B3F720** pLocal1 = (Object_144B3F720**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3F720 pLocal2 = (*pLocal1)->p30;
    void* pLocal3 = pArg1->p18;
    pLocal2(pLocal1, pLocal3);
}
