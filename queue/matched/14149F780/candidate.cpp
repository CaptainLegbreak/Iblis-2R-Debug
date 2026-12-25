// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149F780;
struct Object_14149F780_1;
struct Object_14149F780_2;
struct Object_14149F780_3;
struct Object_1414B5E90_Arg2;
struct Object_1414B5E90_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14149F780_3
{
    void* _unk0x00[2];
};
struct Object_14149F780_2
{
    void* _unk0x00[2];
};
struct Object_14149F780_1
{
    void* _unk0x00[4];
};
struct Object_14149F780
{
    unsigned char n00;                      // 0x00
};

void sub_00000001414B5E90(void*, Object_1414B5E90_Arg2);   // 0x00000001414B5E90
void* sub_00000001414BD700(void*, void*, unsigned char);   // 0x00000001414BD700
void* sub_00000001414BDE20(void*, void*, void*);   // 0x00000001414BDE20
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014149F780
void sub_000000014149F780(void* pArg1, float fArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14149F780 tLocal2 = {};
    Object_14149F780_1 tLocal3;
    void* pLocal4 = sub_00000001414BD700(pLocal1, &tLocal3, tLocal2.n00);
    Object_14149F780_2 tLocal5;
    Object_14149F780_3 tLocal6;
    tLocal6 = *(Object_14149F780_3*)sub_00000001414BDE20(&tLocal5, &nArg3, &fArg2);
    sub_00000001414B5E90(pLocal4, *(Object_1414B5E90_Arg2*)(&tLocal6));
}
