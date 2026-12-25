// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct D2DataTablesStrc;
struct Object_1403D4670;
struct Object_140568CE0;
struct Object_14056FE30;
struct Object_140570D80;
struct UNIT;
struct Object_14056B730;
struct Object_14056B730_1;
struct Object_14056B730_2;
struct Object_14056B730_3;
struct Object_14056B730_4;
struct Object_14056B730_5;
struct Object_14056B730_6;
struct Object_14056B730_7;
struct Object_14056B730_8;
struct Object_14056B730
{
    void* _unk0x00[3];
};
struct Object_14056B730_1
{
    Object_14056B730_1() = default; Object_14056B730_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14056B730_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14056B730_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14056B730_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14056B730_5
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_14056B730_6
{
    void* _unk0x00[5];
};
struct Object_14056B730_7
{
    long long _unk0x00[5];
};
struct Object_14056B730_8
{
    char _unk0x00[0x12F0];
    void* p12F0;                        // 0x12F0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140511710(UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140511710
int sub_0000000140568CE0(Object_140568CE0*);   // 0x0000000140568CE0
unsigned char sub_000000014056C1E0(int, int, int, unsigned char);   // 0x000000014056C1E0
void sub_000000014056DE10(void*, void*, void*);   // 0x000000014056DE10
void* sub_000000014056FE30(Object_14056FE30*, void*, void*);   // 0x000000014056FE30
void* sub_0000000140570D80(Object_140570D80*, void*);   // 0x0000000140570D80
void sub_0000000140571CD0(void*);   // 0x0000000140571CD0
void sub_0000000140572330(void*);   // 0x0000000140572330
void* sub_0000000140577820(void*);   // 0x0000000140577820
void* sub_0000000140577D70(void*);   // 0x0000000140577D70
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00

// 0x000000014056B730
void sub_000000014056B730(Object_14056B730_5* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140568CE0((Object_140568CE0*)pArg1))
    {
        return;
    }
    Object_14056B730 tLocal1;
    sub_0000000140571CD0(&tLocal1);
    if (pArg3)
    {
        char nLocal2 = (char)sub_0000000140B15CD0(pArg3, (void*)"Pets#NumPets", -1);
        char nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            Object_14056B730_1 tLocal4;
            tLocal4.n00 = -1;
            tLocal4.n04 = -1;
            tLocal4.n08 = 0;
            unsigned char nLocal5 = 0;
            unsigned char nLocal6 = 0;
            sub_000000014056FE30((Object_14056FE30*)(&tLocal4.n0C), &nLocal5, &nLocal6);
            tLocal4.n0E = 0;
            tLocal4.n0F = 0;
            tLocal4.n00 = sub_0000000140B15E90(pArg3, (void*)"Pet#ID", nLocal3);
            tLocal4.n04 = sub_0000000140B15E90(pArg3, (void*)"Pet#Class", nLocal3);
            tLocal4.n08 = (char)sub_0000000140B15CD0(pArg3, (void*)"Pet#Type", nLocal3);
            tLocal4.n0C = (E8)sub_0000000140B15CD0(pArg3, (void*)"Pet#Inactive", nLocal3) != E8() ? true : false;
            tLocal4.n0E = 1;
            sub_0000000140570D80((Object_140570D80*)(&tLocal1), &tLocal4);
        }
    }
    if (pArg2)
    {
        sub_0000000140511710((UNIT*)pArg2, (void(*)(void*,void*,void*))sub_000000014056DE10, &tLocal1);
    }
    sub_000000014294E2D0((void*)"Pets:");
    sub_000000014295CBA0(4, 0, 0);
    sub_000000014294E2D0((void*)"Pet");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Type");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Exists (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Inactive (S/C)");
    sub_000000014295CC70();
    void* pLocal7 = &tLocal1;
    Object_14056B730_2* pLocal8 = (Object_14056B730_2*)sub_0000000140577820(pLocal7);
    void* pLocal9 = sub_0000000140577D70(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_14056B730_2*)(&pLocal8->n10))
    {
        Object_14056B730_3* pLocal10 = (Object_14056B730_3*)pLocal8;
        int nLocal11 = pLocal10->n00;
        void* pLocal12 = &((Object_14056B730_4*)sub_00000001403A85A0(pArg1->n400, pLocal10->n04))->n02;
        sub_000000014294E2D0((void*)"%s (%u)", pLocal12, nLocal11);
        sub_0000000142996790(0.0f, -1.0f);
        Object_14056B730_6 tLocal13;
        InlineString16(&tLocal13);
        Object_14056B730_7 tLocal14;
        sub_00000001404109E0(&tLocal13, (void*)"+##%s", c_str(sub_000000014376FA00(&tLocal14, pLocal10->n00)));
        FreeBuffer(*(Buffer*)(&tLocal14));
        void* pLocal16;
        void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f);
        void* pLocal17 = c_str(&tLocal13);
        if (sub_000000014294EC40(pLocal17, pLocal15))
        {
            sub_000000014056C1E0(pLocal10->n00, 1, pLocal10->n04, pLocal10->n0F && !pLocal10->n0E ? true : false);
        }
        sub_000000014295CC70();
        int nLocal18 = pLocal10->n08;
        void* pLocal19 = ((Object_14056B730_8*)DataTablesGetInstance(pArg1->n400))->p12F0;
        sub_000000014294E2D0((void*)"%s", sub_00000001419D95A0(pLocal19, nLocal18, 0));
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s/%s", pLocal10->n0E ? (void*)"Yes" : (void*)"No", pLocal10->n0F ? (void*)"Yes" : (void*)"No");
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s/%s", pLocal10->n0C ? (void*)"Yes" : (void*)"No", pLocal10->n0D ? (void*)"Yes" : (void*)"No");
        sub_000000014295CC70();
        FreeBuffer(*(Buffer*)(&tLocal13));
    }
    sub_0000000140572330(&tLocal1);
}
