// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1452D23B0;
struct Object_1452D23B0_1;
struct Object_1452D23B0_2;
struct Object_1452D23B0_3;
struct Object_1452D23B0_4;
struct Object_1452D23B0_5;
struct Object_1452D23B0_6;
struct Object_1452D89E0;
struct Object_1452DAE40;
struct Object_1452DB970;
struct Object_1452D23B0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452D23B0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_1452D23B0_4
{
    void* _unk0x00[4];
};
struct Object_1452D23B0_3
{
    char _unk0x00[0xB0];
};
struct Object_1452D23B0_2
{
    void* _unk0x00[3];
};
struct Object_1452D23B0_1
{
    void* _unk0x00[3];
};
struct Object_1452D23B0
{
    char _unk0x00[0x160];
    unsigned char n160;                     // 0x160
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1452DAE40
{
    char _unk0x00[0x88];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001452D4F70(void*, void*, void*);   // 0x00000001452D4F70
void* sub_00000001452D89E0(Object_1452D89E0*, void*, void*);   // 0x00000001452D89E0
void* sub_00000001452DAE40(Object_1452DAE40*, int, void*, void*);   // 0x00000001452DAE40
void sub_00000001452DB650(void*);   // 0x00000001452DB650
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001452DB970(Object_1452DB970*);   // 0x00000001452DB970
bool sub_00000001452DBB00(void*, void*);   // 0x00000001452DBB00
void* sub_00000001452DC310(void*);   // 0x00000001452DC310
void sub_00000001452DF8E0(void*);   // 0x00000001452DF8E0
void* sub_00000001452E2120(void*, void*);   // 0x00000001452E2120
void* sub_00000001452E3540(void*, void*, void*);   // 0x00000001452E3540

// 0x00000001452D23B0
bool sub_00000001452D23B0(Object_1452D23B0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n160;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = pArg3;
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    Object_1452D23B0_1 tLocal6;
    sub_00000001452E3540(pLocal1, &tLocal6, &tLocal5);
    FreeBuffer(tLocal5);
    void* pLocal7 = &pArg1->n160;
    Object_1452D23B0_2 tLocal8;
    if (sub_00000001452DBB00(&tLocal6, sub_00000001452E2120(pLocal7, &tLocal8)))
    {
        Object_1452D89E0* pLocal9 = (Object_1452D89E0*)(&pArg1->n160);
        Object_1452D23B0_3 tLocal10;
        Object_1452DAE40 tLocal11;
        Object_1452D23B0_4 tLocal12;
        sub_00000001452D89E0(pLocal9, &tLocal12, sub_00000001452D4F70(&tLocal10, &pArg3, sub_00000001452DAE40(&tLocal11, nArg2, pArg4, pArg5)));
        sub_00000001452DB650(&tLocal10);
        sub_00000001452DB970((Object_1452DB970*)(&tLocal11));
        return true;
    }
    else
    {
        Object_1452D23B0_5* pLocal13 = (Object_1452D23B0_5*)(&((Object_1452D23B0_6*)sub_00000001452DC310(&tLocal6))->n28);
        pLocal13->n08 = nArg2;
        sub_0000000140387B90((LootFilterString*)(&pLocal13->n10), pArg4);
        sub_00000001452DF8E0(pLocal13);
        return true;
    }
    return false;
}
