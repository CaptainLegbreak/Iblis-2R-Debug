// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EED5E0;
struct Object_142EED5E0_1;
struct Object_1430C4210;
struct Object_1430C4340;
struct Object_1430C1760;
struct Object_1430C1760_1;
struct Object_1430C1760_2;
struct Object_1430C1760_3;
struct Object_1430C1760
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int _unk0x3C;
};
struct Object_1430C1760_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xF];
    int n1E8;                           // 0x1E8
    char _unk0x1EC[0xC];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1430C1760_2
{
    int _unk0x00[3];
};
struct Object_1430C1760_3
{
    long long _unk0x00[2];
};

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142EED5E0(Object_142EED5E0_1*, Object_142EED5E0*);   // 0x0000000142EED5E0
void* sub_00000001430C1670(void*, void*);   // 0x00000001430C1670
// iblis: differs structs passed by value are written the way the compiler passes them
bool sub_00000001430C39F0(void*);   // 0x00000001430C39F0
void* sub_00000001430C4210(Object_1430C4210*, void*, void*, float, int);   // 0x00000001430C4210
// iblis: differs the caller passes 4 bytes
float sub_00000001430C4340(Object_1430C4340*);   // 0x00000001430C4340

// 0x00000001430C1760
void* sub_00000001430C1760(Object_1430C1760_1* pArg1)
{
    Object_1430C1760 tLocal1;
    tLocal1.n30 = 0;
    tLocal1.n34 = 0;
    tLocal1.n38 = 0;
    if (sub_00000001430C39F0(&pArg1->n1F8))
    {
        void* pLocal2 = sub_0000000142B78350();
        sub_0000000142EED5E0((Object_142EED5E0_1*)pLocal2, (Object_142EED5E0*)(&tLocal1));
        float fLocal3 = sub_00000001430C4340((Object_1430C4340*)sub_0000000142B78350());
        tLocal1.p08 = &pArg1->n1F8;
        Object_1430C1760_3 tLocal4;
        *(Object_1430C1760_2*)(&tLocal1.n30) = *(Object_1430C1760_2*)sub_00000001430C4210((Object_1430C4210*)tLocal1.p08, &tLocal4, tLocal1.p00, fLocal3, pArg1->n1E8);
    }
    else
    {
        *(Object_1430C1760_2*)(&tLocal1.n30) = *(Object_1430C1760_2*)(&pArg1->n1D8);
    }
    *(Object_1430C1760_2*)(&tLocal1.n20) = *(Object_1430C1760_2*)(&tLocal1.n30);
    tLocal1.p10 = sub_00000001430C1670(pArg1, &tLocal1.n20);
    return tLocal1.p10;
}
