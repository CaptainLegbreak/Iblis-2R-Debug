// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141614980)(void*, void*);
struct Object_141614980;
struct Object_141614980_1;
struct Object_141614980_2;
struct Object_141614980_3;
struct Object_141614980_4;
struct Object_141614980_5;
struct Object_141614980_6;
struct Object_141614980_7;
struct Object_141614980_8;
struct Widget;
struct Object_141614980_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141614980_7
{
    char _unk0x00[0x40];
    Fn_141614980 p40;                       // 0x40
};
struct Object_141614980_6
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141614980_5
{
    char _unk0x00[0x90];
};
struct Object_141614980_4
{
    char _unk0x00[0x90];
};
struct Object_141614980_3
{
    char _unk0x00[0x90];
};
struct Object_141614980_2
{
    char _unk0x00[0x90];
};
struct Object_141614980_1
{
    char _unk0x00[0x90];
};
struct Object_141614980
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_141614980_7* p00;                // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140410B20(void*);   // 0x0000000140410B20

// 0x0000000141614980
void sub_0000000141614980(Widget* pArg1, Object_141614980* pArg2)
{
    void* pLocal1 = &pArg2->n88;
    Object_141614980_1 tLocal2;
    Object_141614980_2 tLocal3;
    Object_141614980_3 tLocal4;
    Object_141614980_4 tLocal5;
    Object_141614980_5 tLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    bool bLocal11 = sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal6, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal5, (void*)"LeftMouseButtonUp", (void*)17))) || (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal4, (void*)"RightMouseButtonDown", (void*)20))) || (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal3, (void*)"RightMouseButtonUp", (void*)18))) || (pLocal7 = &pArg2->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal2, (void*)"MouseMove", (void*)9)));
    bool bLocal12 = false;
    if (bLocal11)
    {
        Object_141614980_6* pLocal13 = (Object_141614980_6*)sub_0000000140410B20(&pArg2->n110);
        Fn_141614980 pLocal14 = pArg1->p00->p40;
        Object_141614980_8 tLocal15;
        tLocal15.n00 = pLocal13->n04;
        tLocal15.n04 = pLocal13->n08;
        bLocal12 = pLocal14(pArg1, (void*)*(long long*)&tLocal15);
    }
    if (bLocal12 || !bLocal11 || !pArg1->n88)
        pArg1->OnMessage(pArg2);
}
