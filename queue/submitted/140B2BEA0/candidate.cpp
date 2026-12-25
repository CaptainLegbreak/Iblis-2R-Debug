// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B2BEA0;
struct Object_140B2BEA0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B2BEA0
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xD27];
    void* p1220;                        // 0x1220
    unsigned char n1228;                // 0x1228
};
struct Object_140B2BEA0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947E50(void*);   // 0x0000000140947E50
void* sub_0000000140B2CF80(void*, unsigned char, void*, void*);   // 0x0000000140B2CF80
void sub_0000000140B2DC30(void*, void*);   // 0x0000000140B2DC30
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140B2BEA0
void sub_0000000140B2BEA0(unsigned char nArg1)
{
    Object_140B2BEA0* pLocal1 = (Object_140B2BEA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"overlay", 19, 47, 0, &pLocal1->p1220},
        {"Filename", 1, 64, 50, nullptr},
        {"version", 3, 0, 114, nullptr},
        {"Character", 1, 47, 116, nullptr},
        {"PreDraw", 4, 0, 164, nullptr},
        {"1ofN", 2, 0, 168, nullptr},
        {"Xoffset", 2, 0, 172, nullptr},
        {"Yoffset", 2, 0, 176, nullptr},
        {"Height1", 2, 0, 180, nullptr},
        {"Height2", 2, 0, 184, nullptr},
        {"Height3", 2, 0, 188, nullptr},
        {"Height4", 2, 0, 192, nullptr},
        {"AnimRate", 2, 0, 196, nullptr},
        {"LoopWaitTime", 2, 0, 208, nullptr},
        {"Trans", 4, 0, 212, nullptr},
        {"InitRadius", 2, 0, 200, nullptr},
        {"Radius", 2, 0, 204, nullptr},
        {"Red", 4, 0, 213, nullptr},
        {"Green", 4, 0, 214, nullptr},
        {"Blue", 4, 0, 215, nullptr},
        {"NumDirections", 4, 0, 216, nullptr},
        {"LocalBlood", 4, 0, 217, nullptr},
        {"WeaponStateFlags", 4, 0, 218, nullptr},
        {"WeaponStateGroup", 4, 0, 219, nullptr},
        {"StartSound", 22, 0, 220, &pLocal1->n4F8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1220 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\OverlayTbls.cpp", 50);
    Object_140B2BEA0_1 tLocal2;
    sub_0000000140B2DC30(&pLocal1->n1228, sub_0000000140B2CF80(&tLocal2, nArg1, (void*)"Overlay", aLocal3));
    sub_0000000140947E50(&tLocal2);
}
