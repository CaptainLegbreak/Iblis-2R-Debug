// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457CCE20)(void*, void*);
struct Object_1457CCE20;
struct Object_1457CCE20_1;
struct Object_1457CCE20_1
{
    char _unk0x00[0x10];
    Fn_1457CCE20 p10;                       // 0x10
};
struct Object_1457CCE20
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xA7];
    unsigned char nD0;                      // 0xD0
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001457CBE70(void*, void*);   // 0x00000001457CBE70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457D0210(void*);   // 0x00000001457D0210

// 0x00000001457CCE20
void sub_00000001457CCE20(Object_1457CCE20* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2;
    void* pLocal3 = bcFromNanoseconds(*(void**)sub_00000001457CBE70(pArg1, &pLocal2));
    Object_1457CCE20_1** pLocal4 = (Object_1457CCE20_1**)sub_00000001457D0210(&pArg1->nD0);
    Fn_1457CCE20 pLocal5 = (*pLocal4)->p10;
    void* pLocal6 = sub_0000000140396220(pLocal3);
    pLocal5(pLocal4, pLocal6);
    sub_0000000141066960(&pLocal1);
}
