// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350E430;
struct Object_14350E560;
struct z_stream;
struct z_stream_s;
struct Object_14350C310;
struct Object_14350C310_1;
struct Object_14350C310_2;
struct Object_14350C310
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
struct Object_14350C310_1
{
    int n00;                            // 0x00
};
struct Object_14350C310_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB797];
};

void* sub_000000014350E430(Object_14350E430*, int, int);   // 0x000000014350E430
void sub_000000014350E560(Object_14350E560*, unsigned long long);   // 0x000000014350E560
int inflate(void*, int);   // 0x00000001437F8FF0
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001437FBE70(z_stream_s*);   // 0x00000001437FBE70
int sub_00000001437FC8F0(z_stream*, int, char*, int);   // 0x00000001437FC8F0

// 0x000000014350C310
int sub_000000014350C310(void* pArg1, Object_14350C310_1* pArg2, void* pArg3, int nArg4)
{
    Object_14350C310 tLocal2;
    tLocal2.p00 = pArg3;
    tLocal2.n08 = nArg4;
    tLocal2.p10 = pArg1;
    tLocal2.n18 = pArg2->n00;
    Object_14350C310_2 tLocal3;
    tLocal3.p00 = &tLocal3.n18;
    tLocal3.p10 = &tLocal3.n18;
    tLocal3.n08 = 0xB798;
    tLocal2.p30 = (void*)sub_000000014350E430;
    tLocal2.p38 = (void*)sub_000000014350E560;
    tLocal2.p40 = &tLocal3;
    int nLocal1 = sub_00000001437FC8F0((z_stream*)(&tLocal2), 47, (char*)"1.2.11", 88);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = inflate(&tLocal2, 4);
    if (nLocal1 != 1)
    {
        sub_00000001437FBE70((z_stream_s*)(&tLocal2));
        return !nLocal1 ? -5 : nLocal1;
    }
    pArg2->n00 = tLocal2.n1C;
    nLocal1 = sub_00000001437FBE70((z_stream_s*)(&tLocal2));
    return nLocal1;
}
