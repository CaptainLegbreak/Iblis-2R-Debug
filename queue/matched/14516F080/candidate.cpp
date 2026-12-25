// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_14516F080;
struct Object_14516F080_1;
struct Object_14516F080_2;
struct Object_14516F080_3;
struct Object_14516F080_4;
struct Object_14516F080_5;
struct Object_14516F080_6;
struct Object_14516F080_7;
struct Object_14516F080_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_14516F080_6
{
    char _unk0x00[0x60];
};
struct Object_14516F080_5
{
    void* _unk0x00[2];
};
struct Object_14516F080_4
{
    void* _unk0x00[5];
};
struct Object_14516F080_3
{
    void* _unk0x00[2];
};
struct Object_14516F080_2
{
    void* _unk0x00[2];
};
struct Object_14516F080_1
{
    void* _unk0x00[2];
};
struct Object_14516F080
{
    virtual void Slot0();
    virtual void Slot1();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_14516F080_7* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7F];
    long long nA8;                          // 0xA8
    long long nB0;                          // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    void* pC8;                              // 0xC8
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000145161940(void*, void*, void*);   // 0x0000000145161940
void* sub_00000001451652D0(void*, void*, void*, void*);   // 0x00000001451652D0
void* sub_0000000145165A40(void*, void*, void*, void*);   // 0x0000000145165A40
void sub_00000001451688A0(void*);   // 0x00000001451688A0
void sub_0000000145169480(void*);   // 0x0000000145169480
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_00000001451695C0(void*);   // 0x00000001451695C0
void sub_00000001451696C0(void*);   // 0x00000001451696C0
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A170(void*);   // 0x000000014516A170
bool sub_000000014516E100(void*);   // 0x000000014516E100
int sub_0000000145170040(void*, void*);   // 0x0000000145170040
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0
void* sub_00000001451746A0(void*);   // 0x00000001451746A0
void sub_0000000145175620(void*, int);   // 0x0000000145175620
void sub_00000001451757A0(void*, void*);   // 0x00000001451757A0
void sub_00000001451757E0(void*, void*);   // 0x00000001451757E0
void sub_0000000145175820(void*, void*);   // 0x0000000145175820
void* sub_0000000145175870(void*, void*);   // 0x0000000145175870
void* sub_0000000145863640(void*);   // 0x0000000145863640
void sub_0000000145863690(void*);   // 0x0000000145863690

// 0x000000014516F080
void sub_000000014516F080(Object_14516F080* pArg1, void* pArg2, long long nArg3)
{
    if (!sub_000000014516E100(&pArg1->nC0))
    {
        if (0 != 1)
            Trap();
        return;
    }
    void* pLocal1 = &pArg1->n28;
    Object_14516F080_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
    {
        pArg1->Slot1();
        sub_0000000145169500(&tLocal2);
        return;
    }
    void* pLocal3 = &pArg1->n08;
    Object_14516F080_2 tLocal4;
    Object_14516F080_3 tLocal5;
    sub_0000000145161940(&tLocal5, sub_0000000145175870(pLocal3, &tLocal4), nullptr);
    sub_0000000145169480(&tLocal4);
    Object_14516F080_4 tLocal6;
    sub_0000000145165A40(&tLocal6, &tLocal5, pArg1, &nArg3);
    Object_14516F080_5 tLocal7;
    sub_00000001451652D0(&tLocal7, &pArg2, &nArg3, &tLocal6);
    pArg1->nA8 += nArg3;
    ++pArg1->nB0;
    void* pLocal8 = sub_000000014516A170(&tLocal7);
    void* pLocal9 = pArg1->pC8;
    int nLocal10 = sub_0000000145170040(pLocal8, pLocal9);
    if (nLocal10 != 0 && !pArg1->nB8)
    {
        Object_14516F080_6 tLocal11;
        sub_0000000145863640(&tLocal11);
        pArg1->nB8 = 1;
        sub_0000000140387B90((LootFilterString*)sub_00000001451746A0(&tLocal11), (void*)"515BC4AA-ED08-413A-BF18-65037C1BFE23");
        sub_0000000145175620(&tLocal11, nLocal10);
        sub_0000000145175820(&tLocal11, (void*)pArg1->nB0);
        sub_00000001451757E0(&tLocal11, (void*)pArg1->nA8);
        sub_00000001451757A0(&tLocal11, (void*)nArg3);
        pArg1->p20->Slot2(&tLocal11);
        sub_0000000145863690(&tLocal11);
    }
    sub_00000001451695C0(&tLocal7);
    sub_00000001451688A0(&tLocal6);
    sub_00000001451696C0(&tLocal5);
    sub_0000000145169500(&tLocal2);
}
