// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141225350;
struct Object_141225350_1;
struct Object_141225350_2;
struct Object_141225350_3;
struct Object_141225350_4;
struct Object_141225350_5;
struct Object_141225350_6;
struct Object_141225350_7;
struct Object_141225350_8;
struct Object_141225350_8
{
    void* _unk0x00[3];
};
struct Object_141225350_7
{
    void* _unk0x00[3];
};
struct Object_141225350_6
{
    void* _unk0x00[4];
};
struct Object_141225350_5
{
    void* _unk0x00[3];
};
struct Object_141225350_4
{
    void* _unk0x00[3];
};
struct Object_141225350_3
{
    void* _unk0x00[3];
};
struct Object_141225350_2
{
    void* _unk0x00[3];
};
struct Object_141225350_1
{
    void* _unk0x00[2];
};
struct Object_141225350
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406DE200(void*, void*, void*, void*);   // 0x00000001406DE200
void* sub_00000001406E25F0(void*, void*);   // 0x00000001406E25F0
void* sub_00000001406E3060(void*);   // 0x00000001406E3060
void sub_00000001406E4840(void*);   // 0x00000001406E4840
void* sub_00000001406EAC90(void*, void*);   // 0x00000001406EAC90
void* sub_00000001406EBA90(void*, void*);   // 0x00000001406EBA90
void* sub_00000001406EBC00(void*, void*, void*, void*);   // 0x00000001406EBC00
void sub_000000014121E900(void*, void*);   // 0x000000014121E900

// 0x0000000141225350
void sub_0000000141225350(Object_141225350* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    Object_141225350_1 tLocal2;
    sub_00000001406E3060(&tLocal2);
    sub_000000014121E900(&tLocal2, pArg2);
    Object_141225350_2 tLocal3;
    Object_141225350_2* pLocal4 = &tLocal3;
    Object_141225350_3 tLocal5;
    void* pLocal6 = sub_00000001406E25F0(pLocal4, sub_00000001406EBA90(pLocal1, &tLocal5));
    Object_141225350_4 tLocal7;
    Object_141225350_4* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001406DD980(&tLocal2);
    Object_141225350_5 tLocal10;
    Object_141225350_5* pLocal11 = &tLocal10;
    void* pLocal12 = sub_00000001406EBA90(pLocal1, pLocal11);
    Object_141225350_6 tLocal13;
    Object_141225350_6* pLocal14 = &tLocal13;
    void* pLocal15 = sub_00000001406EAC90(pLocal1, pLocal14);
    Object_141225350_7 tLocal16;
    void* pLocal17 = sub_00000001406E25F0(pLocal8, sub_00000001406DE200(&tLocal16, pLocal15, pLocal12, pLocal9));
    Object_141225350_8 tLocal18;
    sub_00000001406EBC00(pLocal1, &tLocal18, pLocal17, pLocal6);
    sub_00000001406E4840(&tLocal18);
    sub_00000001406E4840(&tLocal16);
    sub_00000001406E4840(&tLocal5);
}
