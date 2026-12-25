// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF0200;
struct Object_142DF0200_1;
struct Object_142DF0200_2;
struct Object_142DF0200_3;
struct Object_142DF0200_4;
struct Object_142DF0200_4
{
    void* _unk0x00[3];
};
struct Object_142DF0200_3
{
    void* _unk0x00[2];
};
struct Object_142DF0200_2
{
    char _unk0x00[0x118];
    long long n118;                         // 0x118
    long long n120;                         // 0x120
    float f128;                             // 0x128
};
struct Object_142DF0200_1
{
    float f00;                              // 0x00
    char _unk0x04[0x8];
};
struct Object_142DF0200
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    Object_142DF0200_1 at08[1];             // 0x08
    char _unk0x14[0x17C];
    unsigned char n190;                     // 0x190
};

float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void* sub_0000000142DCE060(void*, void*);   // 0x0000000142DCE060
bool sub_0000000142DE6070(void*, void*);   // 0x0000000142DE6070
void* sub_0000000142DE9160(void*);   // 0x0000000142DE9160
void* sub_0000000142DE99D0(void*);   // 0x0000000142DE99D0
void* sub_0000000142E68170(void*, void*);   // 0x0000000142E68170
void* sub_0000000142E69760(void*, void*);   // 0x0000000142E69760

// 0x0000000142DF0200
void sub_0000000142DF0200(Object_142DF0200_2* pArg1, Object_142DF0200* pArg2)
{
    float fLocal1 = pArg2->at08[0].f00;
    int nLocal2;
    int nLocal3;
    float fLocal4 = sub_00000001404EFC40(sub_0000000142DCE060(&nLocal2, sub_0000000140528B50((float*)(&nLocal3), &fLocal1, nullptr)));
    float fLocal5 = pArg1->f128;
    pArg1->f128 = fLocal5 + fLocal4;
    void* pLocal6 = &pArg2->n190;
    Object_142DF0200_3 tLocal7;
    sub_0000000142E68170(pLocal6, &tLocal7);
    Object_142DF0200_4 tLocal8;
    sub_0000000142E69760(pLocal6, &tLocal8);
    for (; sub_0000000142DE6070(&tLocal7, &tLocal8); sub_0000000142DE99D0(&tLocal7))
    {
        unsigned int* pLocal9 = (unsigned int*)sub_0000000142DE9160(&tLocal7);
        pArg1->n118 = (unsigned long long)*pLocal9 + pArg1->n118;
    }
    pArg1->n120 = (unsigned long long)pArg2->n04 + pArg1->n120;
}
