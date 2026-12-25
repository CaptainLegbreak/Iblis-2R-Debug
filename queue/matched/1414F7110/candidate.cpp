// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F7110;
struct Object_1414F7110_1;
struct Object_1414F7110_2;
struct Object_1414F7110_3;
struct Object_14150FC90_Arg2;
struct Object_14150FC90_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1414F7110_3
{
    void* _unk0x00[3];
};
struct Object_1414F7110_2
{
    void* _unk0x00[4];
};
struct Object_1414F7110_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1414F7110
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_00000001413D70C0(void*);   // 0x00000001413D70C0
void sub_000000014150FC90(void*, Object_14150FC90_Arg2);   // 0x000000014150FC90
void* sub_0000000141527690(void*, void*, unsigned char);   // 0x0000000141527690
void* sub_00000001415277E0(void*, void*, void*, void*);   // 0x00000001415277E0

// 0x00000001414F7110
void sub_00000001414F7110(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001413D70C0(&((Object_1414F7110*)pArg1)->n10);
    Object_1414F7110_1 tLocal2 = {};
    void* pLocal3 = ((Object_1414F7110*)pArg1)->p00;
    void* pLocal4;
    void* pLocal5 = sub_0000000141527690(pLocal3, &pLocal4, tLocal2.n00);
    Object_1414F7110_2 tLocal6;
    Object_1414F7110_3 tLocal7;
    tLocal7 = *(Object_1414F7110_3*)sub_00000001415277E0(&tLocal6, pArg1, &pLocal1, pArg2);
    sub_000000014150FC90(pLocal5, *(Object_14150FC90_Arg2*)(&tLocal7));
}
