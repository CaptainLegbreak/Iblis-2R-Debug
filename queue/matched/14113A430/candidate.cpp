// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113A430;
struct Object_14113A430_1;
struct Object_14113A430_2;
struct Object_14113A430_3;
struct Object_14113A430_4;
struct Object_14113A430_5;
struct Object_14113A430_6;
struct Object_14113A430_6
{
    void* _unk0x00[2];
};
struct Object_14113A430_5
{
    unsigned char n00;                      // 0x00
};
struct Object_14113A430_4
{
    void* _unk0x00[2];
};
struct Object_14113A430_3
{
    void* _unk0x00[2];
};
struct Object_14113A430_2
{
    char _unk0x00;
};
struct Object_14113A430_1
{
    char _unk0x00;
};
struct Object_14113A430
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F4D0(void*);   // 0x000000014106F4D0
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_00000001411BF9A0(void*, void*, void*);   // 0x00000001411BF9A0
void sub_00000001411BFAE0(void*, void*, unsigned char);   // 0x00000001411BFAE0
void* sub_00000001412A1D50(void*, void*);   // 0x00000001412A1D50
void* sub_00000001412AC2D0(void*, void*);   // 0x00000001412AC2D0
void sub_00000001412C7030(void*);   // 0x00000001412C7030
void sub_000000014139A230(void*, void*, void*);   // 0x000000014139A230
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0

// 0x000000014113A430
void sub_000000014113A430(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    Object_14113A430 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    if (sub_0000000141049200(&tLocal1, nullptr))
    {
        sub_0000000140679190(&tLocal1);
        return;
    }
    Object_14113A430_1 tLocal2 = {};
    sub_000000014295CBA0(2, nullptr, 1);
    Object_14113A430_2 tLocal3 = {};
    int nLocal4;
    sub_00000001412AC2D0(&nLocal4, &tLocal3);
    sub_000000014295D0A0(-1, 1.2e+02f);
    void* pLocal5 = sub_000000014067B010(&tLocal1);
    Object_14113A430_3 tLocal6;
    sub_00000001413ADA80(pLocal5, &tLocal6);
    if (sub_000000014106B380(&tLocal6))
    {
        sub_000000014139A230(&tLocal2, (void*)"UnitDefinition", sub_000000014106F540(sub_000000014106B440(&tLocal6)));
        void* pLocal7 = sub_000000014033DC20(sub_000000014106F4D0(sub_000000014106B440(&tLocal6)));
        if (!bcIsStrNullOrEmpty((char*)pLocal7))
            sub_000000014139A230(&tLocal2, (void*)"AnimStateMachine", pLocal7);
    }
    sub_0000000141066C60(&tLocal6);
    void* pLocal8 = sub_00000001416F73F0(GetInstance());
    if (!pLocal8)
    {
        sub_00000001412C7030(&nLocal4);
        sub_0000000140679190(&tLocal1);
        return;
    }
    void* pLocal9;
    void* pLocal10 = *(void**)sub_00000001412A1D50(&pLocal9, &tLocal2);
    Object_14113A430_4 tLocal11;
    Object_14113A430_4* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000140675AB0(pLocal12, &tLocal1);
    sub_00000001411BF9A0(pLocal8, pLocal13, pLocal10);
    Object_14113A430_5 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    Object_14113A430_6 tLocal16;
    Object_14113A430_6* pLocal17 = &tLocal16;
    void* pLocal18 = sub_0000000140675AB0(pLocal17, &tLocal1);
    sub_00000001411BFAE0(pLocal8, pLocal18, nLocal15);
    sub_00000001412C7030(&nLocal4);
    sub_0000000140679190(&tLocal1);
}
