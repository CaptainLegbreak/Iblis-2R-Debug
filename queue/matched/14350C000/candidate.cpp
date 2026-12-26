// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350E430;
struct Object_14350E560;
struct Object_1437F0DF0;
struct Stream_140B5FE60;
struct Object_14350C000;
struct Object_14350C000_1;
struct Object_14350C000_2;
struct Object_14350C000
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[2];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_14350C000_1
{
    int n00;                            // 0x00
};
struct Object_14350C000_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x493E7];
};

void* sub_000000014350E430(Object_14350E430*, int, int);   // 0x000000014350E430
void sub_000000014350E560(Object_14350E560*, unsigned long long);   // 0x000000014350E560
int sub_00000001437F0DF0(Object_1437F0DF0*, int);   // 0x00000001437F0DF0
int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F32D0(void*, int, void*, int);   // 0x00000001437F32D0

// 0x000000014350C000
int sub_000000014350C000(void* pArg1, Object_14350C000_1* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_14350C000 tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.n08 = nArg4;
    tLocal1.p10 = pArg1;
    tLocal1.n18 = pArg2->n00;
    Object_14350C000_2 tLocal2;
    tLocal2.p00 = &tLocal2.n18;
    tLocal2.p10 = &tLocal2.n18;
    tLocal2.n08 = 0x493E0;
    tLocal1.p30 = (void*)sub_000000014350E430;
    tLocal1.p38 = (void*)sub_000000014350E560;
    tLocal1.p40 = &tLocal2;
    int nLocal3 = sub_00000001437F32D0(&tLocal1, nArg5, (void*)"1.2.11", 88);
    if (nLocal3)
    {
        return nLocal3;
    }
    nLocal3 = sub_00000001437F0DF0((Object_1437F0DF0*)(&tLocal1), 4);
    if (nLocal3 != 1)
    {
        sub_00000001437F2300((Stream_140B5FE60*)(&tLocal1));
        return !nLocal3 ? -5 : nLocal3;
    }
    pArg2->n00 = tLocal1.n1C;
    nLocal3 = sub_00000001437F2300((Stream_140B5FE60*)(&tLocal1));
    return nLocal3;
}
