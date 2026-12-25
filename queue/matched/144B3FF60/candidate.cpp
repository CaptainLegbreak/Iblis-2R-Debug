// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B3FF60)(void*, void*);
struct Object_144B3FF60;
struct Object_144B3FF60_1;
struct Object_144B3FF60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_144B3FF60
{
    char _unk0x00[0x60];
    Fn_144B3FF60 p60;                       // 0x60
};

void sub_0000000144B40170(void*);   // 0x0000000144B40170
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B40B70(void*);   // 0x0000000144B40B70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B40CA0(void*);   // 0x0000000144B40CA0
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3FF60
void sub_0000000144B3FF60(Object_144B3FF60_1* pArg1)
{
    Object_144B3FF60** pLocal1 = (Object_144B3FF60**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3FF60 pLocal2 = (*pLocal1)->p60;
    void* pLocal3 = pArg1->p18;
    pLocal2(pLocal1, pLocal3);
    sub_0000000144B40B70(pArg1);
    sub_0000000144B40CA0(pArg1);
    sub_0000000144B40170(pArg1);
}
