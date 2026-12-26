// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D3AA0;
struct Object_142E9CB10;
struct Object_142E9CB10_1;
struct Object_142E9CB10_2;
struct Object_142E9CB10
{
    long long _unk0x00[4];
};
struct Object_142E9CB10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[18];
};
struct Object_142E9CB10_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411C4F90
{
    ~Element_1411C4F90();   // 0x00000001412CE790
    void* _unk0x00[1];
};
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D3AA0(Object_1413D3AA0*);   // 0x00000001413D3AA0
void sub_0000000142EAD750(void*, void*);   // 0x0000000142EAD750

// 0x0000000142E9CB10
void* sub_0000000142E9CB10(Object_142E9CB10_2* pArg1, int nArg2)
{
    Object_142E9CB10 tLocal3 = {};
    Object_142E9CB10_1 tLocal1;
    tLocal1.n00 = 0xFFFF;
    tLocal1.n04 = 0xFFFF;
    tLocal1.n08 = 0xFFFF;
    tLocal1.n0C = 0xFFFF;
    tLocal1.n10 = 0xFFFF;
    tLocal1.n14 = 0xFFFF;
    tLocal1.n18 = 0xFFFF;
    tLocal1.n1C = 0xFFFF;
    tLocal1.p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_0000000140339760(&tLocal1.n28);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142EAD750(pLocal2, &tLocal1);
    ((Element_1411C4F90*)(&tLocal1))->Element_1411C4F90::~Element_1411C4F90();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3AA0((Object_1413D3AA0*)(&pArg1->n48));
}
