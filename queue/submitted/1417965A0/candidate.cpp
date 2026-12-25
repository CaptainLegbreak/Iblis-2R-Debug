// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1417965A0)(void*, void*);
struct Object_1417965A0;
struct Object_1417965A0_1;
struct Object_1417965A0_1
{
    void* _unk0x00[5];
};
struct Object_1417965A0
{
    char _unk0x00[0x38];
    Fn_1417965A0 p38;                       // 0x38
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_00000001412C4500(void*, void*);   // 0x00000001412C4500

// 0x00000001417965A0
void* sub_00000001417965A0(Object_1417965A0** pArg1, void* pArg2, void* pArg3)
{
    Fn_1417965A0 pLocal1 = (*pArg1)->p38;
    Object_1417965A0_1 tLocal2;
    Object_1417965A0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001412C4500(pLocal3, sub_00000001412658C0(pArg3));
    pLocal1(pArg2, pLocal4);
    sub_00000001410941F0(pArg3);
    return pArg2;
}
