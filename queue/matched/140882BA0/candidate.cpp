// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1408879A0;
struct Object_140882BA0;
struct Object_140882BA0_1;
struct Object_140882BA0_2;
struct Object_140882BA0_3;
struct Object_140882BA0_4;
struct Object_140882BA0_5;
struct Object_140882BA0_6;
struct Object_140882BA0_7;
struct Object_140882BA0_8;
struct Object_140882BA0_9;
struct Object_140882BA0_10;
struct Object_140882BA0_11;
struct Object_140882BA0_12;
struct Object_140882BA0
{
    long long _unk0x00[5];
};
struct Object_140882BA0_1
{
    long long _unk0x00[5];
};
struct Object_140882BA0_2
{
    void* _unk0x00[32];
};
struct Object_140882BA0_3
{
    void* _unk0x00[5];
};
struct Object_140882BA0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140882BA0_5
{
    Object_140882BA0_4* p00;            // 0x00
};
struct Object_140882BA0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140882BA0_7
{
    void* _unk0x00[32];
};
struct Object_140882BA0_8
{
    void* _unk0x00[4];
};
struct Object_140882BA0_9
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140882BA0_10
{
    Object_140882BA0_9* p00;            // 0x00
};
struct Object_140882BA0_11
{
    long long _unk0x00[5];
};
struct Object_140882BA0_12
{
    long long _unk0x00[5];
};

bool sub_0000000140882980(void*, void*);   // 0x0000000140882980
void* sub_0000000140885050(void*, void*, unsigned char);   // 0x0000000140885050
void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140885D70(void*, void*, int, int);   // 0x0000000140885D70
void* sub_0000000140885F60(void*);   // 0x0000000140885F60
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_0000000140886D90(void*);   // 0x0000000140886D90
void* sub_0000000140887470(void*, void*);   // 0x0000000140887470
bool sub_0000000140887610(void*);   // 0x0000000140887610
void sub_00000001408879A0(Object_1408879A0*);   // 0x00000001408879A0
void* sub_000000014088A040(void*);   // 0x000000014088A040
void* sub_000000014088A060(void*);   // 0x000000014088A060
void* sub_000000014088A7A0(void*);   // 0x000000014088A7A0
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
void sub_000000014088BEE0(void*, void*);   // 0x000000014088BEE0

// 0x0000000140882BA0
unsigned char sub_0000000140882BA0(void* pArg1, void* pArg2)
{
    Object_140882BA0 tLocal1;
    sub_0000000140885C30(&tLocal1);
    Object_140882BA0_1 tLocal2;
    String_00000001407529B0(&tLocal2, pArg2);
    Object_140882BA0_2 tLocal3;
    sub_0000000140885D70(&tLocal3, &tLocal2, 3, 1);
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    Object_140882BA0_3 tLocal4;
    sub_0000000140885F60(&tLocal4);
    Object_140882BA0_5* pLocal5;
    while ((pLocal5 = (Object_140882BA0_5*)sub_0000000140885050(&tLocal3, &tLocal1, 59), sub_0000000140887610(&((char*)pLocal5)[pLocal5->p00->n04])))
    {
        sub_000000014088BEE0(&tLocal4, &tLocal1);
    }
    void* pLocal6 = &tLocal4;
    Object_140882BA0_6* pLocal7 = (Object_140882BA0_6*)sub_000000014088A040(pLocal6);
    void* pLocal8 = sub_000000014088A060(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_140882BA0_6*)(&pLocal7->n28))
    {
        void* pLocal9 = pLocal7;
        Object_140882BA0_7 tLocal10;
        sub_0000000140885D70(&tLocal10, pLocal9, 3, 1);
        Object_140882BA0_8 tLocal11;
        sub_0000000140885F60(&tLocal11);
        Object_140882BA0_10* pLocal12;
        while ((pLocal12 = (Object_140882BA0_10*)sub_0000000140885050(&tLocal10, &tLocal1, 58), sub_0000000140887610(&((char*)pLocal12)[pLocal12->p00->n04])))
        {
            sub_000000014088BEE0(&tLocal11, &tLocal1);
        }
        if (sub_000000014088A7A0(&tLocal11) != (void*)2)
        {
            unsigned char nLocal13 = 0;
            sub_0000000140886D90(&tLocal11);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal10));
            sub_0000000140886D90(&tLocal4);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal3));
            sub_0000000140886B70((Object_140886B70*)(&tLocal1));
            return (unsigned char)nLocal13;
        }
        Object_140882BA0_11 tLocal14;
        sub_00000001408859B0(&tLocal14, sub_0000000140887470(&tLocal11, 0));
        if (sub_000000014088ADE0(&tLocal14))
        {
            unsigned char nLocal15 = 0;
            sub_0000000140886B70((Object_140886B70*)(&tLocal14));
            sub_0000000140886D90(&tLocal11);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal10));
            sub_0000000140886D90(&tLocal4);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal3));
            sub_0000000140886B70((Object_140886B70*)(&tLocal1));
            return (unsigned char)nLocal15;
        }
        Object_140882BA0_12 tLocal16;
        sub_00000001408859B0(&tLocal16, sub_0000000140887470(&tLocal11, (void*)1));
        if (!sub_0000000140882980(pArg1, &tLocal16))
        {
            unsigned char nLocal17 = 0;
            sub_0000000140886B70((Object_140886B70*)(&tLocal16));
            sub_0000000140886B70((Object_140886B70*)(&tLocal14));
            sub_0000000140886D90(&tLocal11);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal10));
            sub_0000000140886D90(&tLocal4);
            sub_00000001408879A0((Object_1408879A0*)(&tLocal3));
            sub_0000000140886B70((Object_140886B70*)(&tLocal1));
            return (unsigned char)nLocal17;
        }
        sub_0000000140886B70((Object_140886B70*)(&tLocal16));
        sub_0000000140886B70((Object_140886B70*)(&tLocal14));
        sub_0000000140886D90(&tLocal11);
        sub_00000001408879A0((Object_1408879A0*)(&tLocal10));
    }
    unsigned char nLocal18 = 1;
    sub_0000000140886D90(&tLocal4);
    sub_00000001408879A0((Object_1408879A0*)(&tLocal3));
    sub_0000000140886B70((Object_140886B70*)(&tLocal1));
    return (unsigned char)nLocal18;
}
