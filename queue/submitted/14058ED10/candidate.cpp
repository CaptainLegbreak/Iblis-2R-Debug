// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14058E430;
struct Object_14058EF60_1;
struct Object_14058EF60_5;
struct Object_140590F80;
struct Object_140591CA0;
struct Object_140592040;
struct Object_140592040_1;
struct Object_140592300;
struct Object_14058ED10;
struct Object_14058ED10_1;
struct Object_14058ED10;
struct Object_14058ED10_3;
struct Object_14058ED10_4;
struct Object_14058ED10_5;
struct Object_14058ED10_5;
struct Object_14058ED10
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_14058ED10_1
{
    void* _unk0x00[4];
};
struct Object_14058ED10_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14058ED10_4
{
    void* _unk0x00[2];
};
struct Object_14058ED10_5
{
    void* _unk0x00[2];
};

void* sub_000000014058E430(Object_14058E430*, void*, void*, void*);   // 0x000000014058E430
void* sub_000000014058EF60(void*, Object_14058EF60_5*, Object_14058EF60_1*, void*);   // 0x000000014058EF60
void* sub_00000001405903B0(void*);   // 0x00000001405903B0
void sub_0000000140590F80(Object_140590F80*);   // 0x0000000140590F80
void sub_0000000140591AC0(void*);   // 0x0000000140591AC0
void* sub_0000000140591B70(void*);   // 0x0000000140591B70
void* sub_0000000140591BB0(void*);   // 0x0000000140591BB0
void* sub_0000000140591C10(void*);   // 0x0000000140591C10
void* sub_0000000140591CA0(Object_140592040_1*, Object_140591CA0*, Object_140592040*);   // 0x0000000140591CA0
void* sub_0000000140592300(Object_140592300*);   // 0x0000000140592300

// 0x000000014058ED10
void* sub_000000014058ED10(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14058ED10_3* pLocal1 = (Object_14058ED10_3*)sub_0000000140591BB0(pArg1);
    Object_14058ED10_1 tLocal2;
    Object_14058ED10 tLocal3;
    tLocal3 = *(Object_14058ED10*)sub_000000014058EF60(pArg1, (Object_14058EF60_5*)(&tLocal2), (Object_14058EF60_1*)pArg2, sub_0000000140591B70(pArg3));
    if (tLocal3.n10)
    {
        return tLocal3.p00;
    }
    sub_0000000140591AC0(pArg1);
    void* pLocal4 = sub_00000001405903B0(pArg3);
    void* pLocal5 = pLocal1->p08;
    void* pLocal6 = sub_0000000140591C10(pArg1);
    Object_14058ED10_4 tLocal8;
    void* pLocal7 = sub_0000000140592300((Object_140592300*)sub_000000014058E430((Object_14058E430*)(&tLocal8), pLocal6, pLocal5, pLocal4));
    sub_0000000140590F80((Object_140590F80*)(&tLocal8));
    Object_14058ED10_5 tLocal9;
    tLocal9 = *(Object_14058ED10_5*)(&tLocal3);
    return sub_0000000140591CA0((Object_140592040_1*)pLocal1, (Object_140591CA0*)(&tLocal9), (Object_140592040*)pLocal7);
}
