// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144005C60;
struct Object_144005C60_1;
struct Object_144005C60_2;
struct Object_144005C60
{
    void* _unk0x00[3];
};
struct Object_144005C60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144005C60_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D508[];   // 0x000000014B84D508
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E310(void*, void*);   // 0x000000014400E310
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144005C60
bool sub_0000000144005C60()
{
    if (!sub_00000001403975D0(g_000000014B84D488))
    {
        Object_144005C60 tLocal1;
        ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal1);
        void* pLocal2;
        sub_000000014400E400(g_000000014B84D508, &pLocal2, &tLocal1);
        void* pLocal3 = &pLocal2;
        void* pLocal4;
        if (sub_000000014400BA80(pLocal3, sub_000000014400E310(g_000000014B84D508, &pLocal4)))
        {
            Object_144005C60_2* pLocal5 = (Object_144005C60_2*)(&((Object_144005C60_1*)sub_000000014400BB30(pLocal3))->n10);
            return pLocal5->n08 == 6 || pLocal5->n08 == 5;
        }
    }
    return false;
}
