// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C58B0;
struct Object_1414DA0E0;
struct Object_1414DA0E0_1;
struct Object_1414DA0E0_2;
#pragma pack(push, 1)
struct Object_1414DA0E0_2
{
    void* _unk0x00[5];
    int _unk0x28;
};
#pragma pack(pop)
struct Object_1414DA0E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414DA0E0
{
    char _unk0x00[0x2C];
};

void* sub_00000001414B8EE0(void*);   // 0x00000001414B8EE0
void* sub_00000001414C58B0(Object_1414C58B0*, long long);   // 0x00000001414C58B0
void* sub_00000001414D2390(void*);   // 0x00000001414D2390
void sub_00000001414D63A0(void*);   // 0x00000001414D63A0

// 0x00000001414DA0E0
void sub_00000001414DA0E0(Object_1414DA0E0_1* pArg1, void* pArg2)
{
    Object_1414DA0E0 tLocal1;
    tLocal1 = *(Object_1414DA0E0*)sub_00000001414B8EE0(sub_00000001414D2390(&pArg1->n48));
    Object_1414DA0E0_2 tLocal2;
    tLocal2 = *(Object_1414DA0E0_2*)sub_00000001414B8EE0(&tLocal1);
    Object_1414C58B0* pLocal3 = (Object_1414C58B0*)(&pArg1->n48);
    *(Object_1414DA0E0_2*)sub_00000001414C58B0(pLocal3, (long long)pArg2) = tLocal2;
    sub_00000001414D63A0(&pArg1->n48);
}
