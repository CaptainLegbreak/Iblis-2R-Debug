// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B870;
struct Object_1411352C0;
struct Object_141001A90;
struct Object_141001A90_1;
struct Object_141001A90_2;
struct Object_141001A90_3;
struct Object_141001A90_4;
struct Object_141001A90_4;
struct Object_141001A90_6;
struct Object_141001A90
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_141001A90_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x1B];
};
struct Object_141001A90_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_141001A90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141001A90_4
{
    void* _unk0x00[2];
};
struct Object_141001A90_6
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};

extern Object_1411352C0* g_000000014A8ECFE8;   // 0x000000014A8ECFE8
void sub_000000014100D1F0(void*, int, int, void*, void*, unsigned char);   // 0x000000014100D1F0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870

// 0x0000000141001A90
void sub_0000000141001A90(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = ((Object_141001A90*)g_000000014A8ECFE8)->n14 ? 192 : (unsigned char)255;
    Object_141001A90_1 tLocal2;
    sub_000000014101B870((Object_14101B870*)(&tLocal2));
    tLocal2.n44 = 1;
    tLocal2.n40 = 3;
    Object_141001A90_2* pLocal3 = (Object_141001A90_2*)(&tLocal2);
    Object_141001A90_3* pLocal4 = (Object_141001A90_3*)pLocal3;
    void* pLocal5 = &pLocal3->n40;
    for (; pLocal4 != pLocal5; pLocal4 = (Object_141001A90_3*)(&pLocal4->n10))
    {
        Object_141001A90_6* pLocal6 = (Object_141001A90_6*)pLocal4;
        Object_141001A90_4 tLocal7 = {};
        *(Object_141001A90_4*)pLocal6 = tLocal7;
        pLocal6->f0C = (float)nLocal1 / 255.0f;
    }
    sub_000000014100D1F0(pArg1, nArg2, nArg3, 0, &tLocal2, 1);
}
