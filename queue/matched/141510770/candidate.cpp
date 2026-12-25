// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141539400;
struct Object_141510770;
struct Object_141510770_1;
struct Object_141510770
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141510770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x537];
};

struct Element_1414F8B50
{
    ~Element_1414F8B50();   // 0x000000014152CF50
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000141528E60(void*);   // 0x0000000141528E60
void* sub_0000000141539400(Object_141539400*);   // 0x0000000141539400
void sub_000000014153D680(void*, void*);   // 0x000000014153D680

// 0x0000000141510770
void* sub_0000000141510770(Object_141510770* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141510770_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.f04 = 0.5f;
    tLocal2.f08 = 50.0f;
    tLocal2.n0C = 8;
    tLocal2.n10 = 3;
    sub_0000000141528E60(&tLocal2.n18);
    sub_000000014153D680(pLocal1, &tLocal2);
    ((Element_1414F8B50*)(&tLocal2))->Element_1414F8B50::~Element_1414F8B50();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141539400((Object_141539400*)(&pArg1->n48));
}
