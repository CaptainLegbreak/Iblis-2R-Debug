// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14356D1A0;
struct Object_14356D1A0_1;
struct Object_14356D1A0_2;
struct Object_14356D1A0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x230];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7B7];
    void* p9F8;                             // 0x9F8
};
struct Object_14356D1A0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x48];
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0xD3];
    void* p130;                             // 0x130
    void* p138;                             // 0x138
};
struct Object_14356D1A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21;
    short _unk0x22;
    int _unk0x24;
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014356D580(void*, void*);   // 0x000000014356D580
void* sub_000000014356D5E0(void*, void*, int);   // 0x000000014356D5E0
void* sub_000000014356D660(void*);   // 0x000000014356D660
void* sub_000000014356D790(void*);   // 0x000000014356D790
int sub_000000014356D7B0(void*);   // 0x000000014356D7B0
bool sub_00000001435B1FE0(void*, void*);   // 0x00000001435B1FE0

// 0x000000014356D1A0
bool sub_000000014356D1A0(Object_14356D1A0_2* pArg1, Object_14356D1A0_1* pArg2)
{
    void* pLocal1 = sub_000000014356D5E0(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_static.cpp", 31);
    Object_14356D1A0 tLocal2;
    sub_000000014356D660(&tLocal2);
    tLocal2.p00 = pArg2->p08;
    tLocal2.n08 = pArg1->n238;
    tLocal2.p10 = sub_000000014356D790(&pArg1->n240);
    tLocal2.n18 = sub_000000014356D7B0(&pArg1->n240);
    tLocal2.n1C = pArg2->n58;
    tLocal2.n20 = pArg2->n5C;
    tLocal2.p30 = pArg2->p130;
    tLocal2.p38 = pArg2->p138;
    tLocal2.p28 = pArg1->p00;
    bool bLocal3 = sub_00000001435B1FE0(pLocal1, &tLocal2);
    if (Byte(bLocal3) != Byte(0))
        sub_000000014356D580(sub_0000000143537330(), pLocal1);
    else
        pArg1->p9F8 = pLocal1;
    return bLocal3;
}
