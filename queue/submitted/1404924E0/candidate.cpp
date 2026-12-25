// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_1419FBAA0;
struct Object_1404924E0;
struct Object_1404924E0_1;
struct Object_1404924E0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};
struct Object_1404924E0_1
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};

extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
extern void* g_0000000149D5B9D0[];   // 0x0000000149D5B9D0
extern void* g_0000000149D5BA00[];   // 0x0000000149D5BA00
void sub_0000000140494310(Object_1419FBAA0*, void**);   // 0x0000000140494310

// 0x00000001404924E0
void sub_00000001404924E0()
{
    if (((Object_1404924E0*)gpWeatherSplashes)->n114)
    {
        sub_0000000140494310((Object_1419FBAA0*)gpWeatherSplashes, g_0000000149D5B9D0);
    }
    if (((Object_1404924E0_1*)gpWeatherBubbles)->n114)
    {
        sub_0000000140494310((Object_1419FBAA0*)gpWeatherBubbles, g_0000000149D5BA00);
    }
}
