// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A58EC0;
struct Object_144A58EC0_1;
struct Object_144A58EC0_2;
struct Object_144A58EC0_3;
struct Object_144A58EC0_4;
struct Object_144A5A120_Arg1;
struct Object_144A5A120_Arg2;
struct Object_144A5A120_Arg2
{
    char _unk0x00[0x18];
};
struct Object_144A5A120_Arg1
{
    char _unk0x00[0x18];
};
struct Object_144A58EC0_4
{
    void* _unk0x00[3];
};
struct Object_144A58EC0_3
{
    void* _unk0x00[3];
};
struct Object_144A58EC0_2
{
    void* _unk0x00[3];
};
struct Object_144A58EC0_1
{
    void* _unk0x00[3];
};
struct Object_144A58EC0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000144854C80(void*);   // 0x0000000144854C80
bool sub_0000000144A5A120(Object_144A5A120_Arg1, Object_144A5A120_Arg2, unsigned char);   // 0x0000000144A5A120
void* sub_0000000144A5DF20(void*, void*);   // 0x0000000144A5DF20
void sub_0000000144A5E2E0(void*);   // 0x0000000144A5E2E0
void* sub_0000000144A5E750(void*, void*);   // 0x0000000144A5E750

// 0x0000000144A58EC0
void sub_0000000144A58EC0(Object_144A58EC0* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    Object_144A58EC0* pLocal4 = pArg1;
    Object_144A58EC0_1 tLocal5;
    Object_144A58EC0_2 tLocal6;
    tLocal6 = *(Object_144A58EC0_2*)sub_0000000144A5E750(pLocal4, &tLocal5);
    Object_144A58EC0_2 tLocal7;
    tLocal7 = tLocal6;
    Object_144A58EC0* pLocal8 = pArg1;
    Object_144A58EC0_3 tLocal9;
    Object_144A58EC0_4 tLocal10;
    tLocal10 = *(Object_144A58EC0_4*)sub_0000000144A5DF20(pLocal8, &tLocal9);
    Object_144A58EC0_4 tLocal11;
    tLocal11 = tLocal10;
    bool bLocal12 = sub_0000000144A5A120(*(Object_144A5A120_Arg1*)(&tLocal11), *(Object_144A5A120_Arg2*)(&tLocal7), nLocal3);
    sub_0000000144A5E2E0(&pArg1->n00);
    sub_0000000144854C80(&pArg1->n00);
}
