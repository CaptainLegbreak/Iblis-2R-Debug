// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B50B0;
struct Object_1451CE210;
struct Object_1451CE210_1;
struct Object_1451CE210_2;
struct Object_1451CE210_3;
struct Object_1451CE210_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451CE210_2
{
    char _unk0x00[0x1A8];
    Object_1451CE210_3* p1A8;               // 0x1A8
};
struct Object_1451CE210_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1451CE210
{
    char _unk0x00[0x60];
};

void* sub_00000001451B50B0(Object_1451B50B0*, unsigned long long);   // 0x00000001451B50B0
int sub_00000001451CA570(void*);   // 0x00000001451CA570
int sub_00000001451CC660(void*);   // 0x00000001451CC660
void* sub_00000001451CCB10(void*);   // 0x00000001451CCB10
void sub_00000001451D6760(void*, int);   // 0x00000001451D6760
void sub_00000001451D67A0(void*, int);   // 0x00000001451D67A0
void sub_00000001451D6D30(void*, int);   // 0x00000001451D6D30
void sub_00000001451D6ED0(void*, int);   // 0x00000001451D6ED0
void* sub_0000000145864D30(void*);   // 0x0000000145864D30
void sub_0000000145864D80(void*);   // 0x0000000145864D80

// 0x00000001451CE210
void sub_00000001451CE210(Object_1451CE210_2* pArg1, void* pArg2)
{
    Object_1451CE210 tLocal1;
    sub_0000000145864D30(&tLocal1);
    sub_00000001451D6ED0(&tLocal1, sub_00000001451CC660(pArg2));
    sub_00000001451D6D30(&tLocal1, sub_00000001451CA570(pArg2));
    void* pLocal2;
    sub_00000001451D6760(&tLocal1, *(int*)sub_00000001451B50B0((Object_1451B50B0*)(&pLocal2), (unsigned long long)sub_00000001451CCB10(pArg2)));
    void* pLocal3;
    sub_00000001451D67A0(&tLocal1, ((Object_1451CE210_1*)sub_00000001451B50B0((Object_1451B50B0*)(&pLocal3), (unsigned long long)sub_00000001451CCB10(pArg2)))->n04);
    pArg1->p1A8->Slot2(&tLocal1);
    sub_0000000145864D80(&tLocal1);
}
