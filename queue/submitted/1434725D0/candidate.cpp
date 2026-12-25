// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1434725D0)(void*, void*, void*);
struct Object_1434725D0;
struct Object_1434725D0_1;
struct Object_1434725D0_1
{
    char _unk0x00[0x28];
    Fn_1434725D0 p28;                       // 0x28
};
struct Object_1434725D0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0
void sub_0000000143474DA0(void*, void*);   // 0x0000000143474DA0
void* sub_00000001434753D0(void*);   // 0x00000001434753D0

// 0x00000001434725D0
void sub_00000001434725D0(Object_1434725D0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n158;
    Object_1434725D0_1** pLocal2 = (Object_1434725D0_1**)sub_00000001434747B0(&pArg1->n150);
    Fn_1434725D0 pLocal3 = (*pLocal2)->p28;
    void* pLocal4 = sub_00000001434753D0(&pArg1->n158);
    sub_0000000143474DA0(pLocal1, pLocal3(pLocal2, pLocal4, pArg2));
}
