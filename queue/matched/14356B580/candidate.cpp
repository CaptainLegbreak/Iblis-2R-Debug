// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14356C330;
struct Object_1435AC1A0;
struct Object_1435AC1A0_1;
struct Object_14356B580;
struct Object_14356B580_1;
struct Object_14356B580_2;
struct Object_14356B580_3;
struct Object_14356B580_4;
struct Object_14356B580
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x48];
    int n58;                            // 0x58
    char _unk0x5C[0x10];
    int n6C;                            // 0x6C
};
struct Object_14356B580_1
{
    long long _unk0x00[98];
};
struct Object_14356B580_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14356B580_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A0];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x74F];
    void* p9F8;                         // 0x9F8
};
struct Object_14356B580_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
};

void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014356BDC0(void*, void*);   // 0x000000014356BDC0
void* sub_000000014356C020(void*, void*, int, void*);   // 0x000000014356C020
void* sub_000000014356C330(Object_14356C330*);   // 0x000000014356C330
unsigned char sub_00000001435AC1A0(Object_1435AC1A0_1*, Object_1435AC1A0*);   // 0x00000001435AC1A0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x000000014356B580
bool sub_000000014356B580(Object_14356B580_3* pArg1, Object_14356B580* pArg2)
{
    Object_14356B580_1 tLocal1;
    sub_0000000140940CE0(&tLocal1, pArg2->p08, (void*)"data");
    sub_00000001419B0520(&tLocal1, &tLocal1);
    int nLocal2 = sub_0000000143797690(&tLocal1, 1);
    void* pLocal3 = sub_000000014356C020(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_dynamic.cpp", 36, &((Object_14356B580_2*)(&pArg1->n2A8))->n00);
    Object_14356B580_4 tLocal4;
    sub_000000014356C330((Object_14356C330*)(&tLocal4));
    tLocal4.p00 = &tLocal1;
    tLocal4.n08 = pArg2->n6C;
    tLocal4.n18 = pArg2->n58;
    tLocal4.p10 = pArg1->p00;
    E8 nLocal5 = (E8)sub_00000001435AC1A0((Object_1435AC1A0_1*)pLocal3, (Object_1435AC1A0*)(&tLocal4));
    if (nLocal5 != E8())
    {
        sub_000000014356BDC0(sub_0000000143537330(), pLocal3);
    }
    else
    {
        pArg1->p9F8 = pLocal3;
    }
    return *(bool*)&nLocal5;
}
