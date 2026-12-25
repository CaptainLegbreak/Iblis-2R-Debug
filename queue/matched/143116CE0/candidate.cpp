// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_143116CE0;
struct Object_143116CE0_1;
struct Object_143116CE0_2;
struct Object_143116CE0_2
{
    void* _unk0x00[2];
};
struct Object_143116CE0_1
{
    void* _unk0x00[2];
};
struct Object_143116CE0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
};
struct Object_141024C50
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void* sub_0000000143108660(void*);   // 0x0000000143108660

// 0x0000000143116CE0
void* sub_0000000143116CE0(Object_143116CE0** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (*pArg1)->p38;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
    void* pLocal2 = sub_0000000143108660(&(*pArg1)->n28);
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    Object_143116CE0_1 tLocal3;
    Object_141024C50* pLocal4 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal3, *(void**)sub_0000000142CC6010(sub_0000000143108660(&(*pArg1)->n28)));
    Object_141024C50 tLocal5;
    void* pLocal6 = sub_0000000141024C50(pLocal4, &tLocal5);
    Object_143116CE0_2 tLocal7;
    return sub_0000000141025160(pLocal6, &tLocal7);
}
