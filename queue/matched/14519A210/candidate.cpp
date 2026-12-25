// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1403B7FE0_1;
struct Object_14519A210;
struct Object_14519A210_1;
struct Object_14519A210_10;
struct Object_14519A210_2;
struct Object_14519A210_3;
struct Object_14519A210_4;
struct Object_14519A210_5;
struct Object_14519A210_6;
struct Object_14519A210_7;
struct Object_14519A210_8;
struct Object_14519A210_9;
struct Object_14519A210_10
{
    char _unk0x00[0x28];
};
struct Object_14519A210_9
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_14519A210_8
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14519A210_7
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14519A210_6
{
    void* _unk0x00[3];
};
struct Object_14519A210_5
{
    char _unk0x00[0x28];
};
struct Object_14519A210_4
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_14519A210_3
{
    char _unk0x00[0x10];
};
struct Object_14519A210_2
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14519A210_1
{
    Object_14519A210* p00;                  // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                      // 0xA0
};
struct Object_14519A210
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_1403B7FE0_1
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
void sub_000000014500F570(void*);   // 0x000000014500F570
void* sub_000000014503DD90(void*);   // 0x000000014503DD90
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_0000000145187180(void*, void*, void*, void*);   // 0x0000000145187180
void* sub_0000000145193E10(void*, void*);   // 0x0000000145193E10
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195340(void*);   // 0x0000000145195340
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x000000014519A210
bool sub_000000014519A210(Object_14519A210_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145195220(&pArg1->p00->n148))
        sub_00000001450DFCE0(&((Object_14519A210_2*)sub_0000000145195380(&pArg1->p00->n148))->n80);
    void* pLocal1 = &pArg1->n58;
    Object_14519A210_3 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (!sub_0000000145195260(&tLocal2))
    {
        bool bLocal3 = false;
        sub_000000014517B5E0(&tLocal2);
        return bLocal3;
    }
    Erase(sub_0000000145195340(&pArg1->n68), pArg3);
    Erase(&((Object_14519A210_4*)sub_0000000145195340(&pArg1->n68))->n50, pArg2);
    Object_1403B7FE0_1 tLocal4;
    Array_14107D940(&tLocal4);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"&", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_00000001451257F0(pArg4, &tLocal4, &tLocal5);
    FreeBuffer(tLocal5);
    Object_1403B7FE0_1* pLocal7 = &tLocal4;
    Object_14519A210_5* pLocal8 = (Object_14519A210_5*)sub_00000001403B7FC0(pLocal7);
    for (Object_14519A210_5* pLocal9 = (Object_14519A210_5*)sub_00000001403B7FE0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_14519A210_5* pLocal10 = pLocal8;
        Object_14519A210_6 tLocal11;
        Array_14107D940(&tLocal11);
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_00000001403353E0(&tLocal12, (void const*)"=", (unsigned long long)sub_0000000140335370(&nLocal13));
        sub_00000001451257F0(pLocal10, &tLocal11, &tLocal12);
        FreeBuffer(tLocal12);
        if (sub_00000001403B8000(&tLocal11) == (void*)1)
        {
            void* pLocal14 = &((Object_14519A210_7*)sub_0000000145195340(&pArg1->n68))->nB0;
            void* pLocal15 = sub_000000014503DD90(sub_00000001403C02D0(&tLocal11, nullptr));
            sub_0000000140387B90((LootFilterString*)sub_00000001404778F0(pLocal14, pLocal15), gszEmptyAssertText);
        }
        else
        {
            void* pLocal16 = sub_00000001403C02D0(&tLocal11, (void*)1);
            void* pLocal17 = &((Object_14519A210_8*)sub_0000000145195340(&pArg1->n68))->nB0;
            void* pLocal18 = sub_000000014503DD90(sub_00000001403C02D0(&tLocal11, nullptr));
            Erase(sub_00000001404778F0(pLocal17, pLocal18), pLocal16);
        }
        sub_0000000140335530(&tLocal11);
    }
    Object_14519A210* pLocal19 = pArg1->p00;
    void* pLocal20 = &((Object_14519A210_9*)sub_0000000145195340(&pArg1->n68))->nF0;
    Object_14519A210_10 tLocal21;
    sub_0000000145193E10(&pArg1->nA0, sub_0000000145187180(pLocal19, &tLocal21, pArg3, pLocal20));
    sub_000000014500F570(&tLocal21);
    bool bLocal22 = true;
    sub_0000000140335530(&tLocal4);
    sub_000000014517B5E0(&tLocal2);
    return bLocal22;
}
