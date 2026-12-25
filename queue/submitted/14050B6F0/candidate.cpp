// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14050B6F0;
struct Object_14050B6F0_1;
struct Object_14050F000;
struct UNIT;
struct Object_14050B6F0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14050B6F0
{
    virtual void Slot0(void*);
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14050F000
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x5E];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x54];
    unsigned char nFF;                      // 0xFF
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140482D00(int, int, int);   // 0x0000000140482D00
void sub_000000014050F000(Object_14050F000*, unsigned short);   // 0x000000014050F000
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
void* sub_00000001408FF9F0();   // 0x00000001408FF9F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000143C66DF0(void*, unsigned char);   // 0x0000000143C66DF0
void sub_0000000143C66E30(void*);   // 0x0000000143C66E30
int sub_0000000143C66E70(void*);   // 0x0000000143C66E70

// 0x000000014050B6F0
void sub_000000014050B6F0(Object_14050F000* pArg1)
{
    Object_14050F000* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    sub_000000014050F000(pLocal1, 4);
    int nLocal2 = pLocal1->n48;
    int nLocal3 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x5CE);
    int nLocal4 = sub_000000014063BE40(nLocal3, nLocal2, 4);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(2, nLocal5, nLocal4);
    int nLocal6 = pLocal1->n48;
    int nLocal7 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x5D1);
    if (sub_000000014063BE40(nLocal7, nLocal6, 4))
    {
        Object_14050B6F0* pLocal8 = (Object_14050B6F0*)sub_00000001408FF9F0();
        pLocal8->Slot0(&pLocal1->nAA);
    }
    else
    {
        Object_14050B6F0_1* pLocal9 = (Object_14050B6F0_1*)sub_00000001408FF9F0();
        pLocal9->Slot1(&pLocal1->nAA);
    }
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal11));
    int nLocal12 = sub_0000000143C66E70(&tLocal10);
    FreeBuffer(tLocal10);
    if (nLocal12 == 2)
    {
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal14));
        sub_0000000143C66E30(&tLocal13);
        FreeBuffer(tLocal13);
        return;
    }
    if (nLocal12 == 1)
    {
        Buffer tLocal15;
        unsigned char nLocal16;
        sub_00000001403353E0(&tLocal15, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal16));
        sub_0000000143C66DF0(&tLocal15, 1);
        FreeBuffer(tLocal15);
    }
}
