// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1403AC290;
struct Object_1403AC3E0;
struct Object_14487FD20;
struct Object_1448B3890_1;
struct Object_14487E2F0;
struct Object_14487E2F0_1;
struct Object_14487E2F0_2;
struct Object_14487E2F0_3;
struct Object_14487E2F0_4;
struct Object_14487E2F0_5;
struct Object_14487E2F0_6;
struct Object_14487E2F0_7;
struct Object_14487E2F0_8;
struct Object_14487E2F0_9;
struct Object_14487E2F0_10;
struct Object_14487E2F0
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                  // 0xE8
};
struct Object_14487E2F0_2
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_3
{
    void* _unk0x00[4];
};
struct Object_14487E2F0_4
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_5
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_6
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_7
{
    void* _unk0x00[2];
};
struct Object_14487E2F0_8
{
    void* _unk0x00[3];
};
struct Object_14487E2F0_9
{
    void* _unk0x00[3];
};
struct Object_14487E2F0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_14487E2F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern char g_0000000148FD9D90[];   // 0x0000000148FD9D90
extern char g_0000000148FD9DB8[];   // 0x0000000148FD9DB8
extern char g_0000000148FD9DE0[];   // 0x0000000148FD9DE0
extern char g_0000000148FD9E08[];   // 0x0000000148FD9E08
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403AAB20(void*);   // 0x00000001403AAB20
void sub_00000001403AAE70(void*);   // 0x00000001403AAE70
bool sub_00000001403AAFF0(void*, void*);   // 0x00000001403AAFF0
void* sub_00000001403AB040(void*);   // 0x00000001403AB040
void sub_00000001403AB080(void*);   // 0x00000001403AB080
void* sub_00000001403AC290(Object_1403AC290*, void*);   // 0x00000001403AC290
void* sub_00000001403AC3E0(Object_1403AC3E0*, void*);   // 0x00000001403AC3E0
bool sub_000000014487F690(void*, void*);   // 0x000000014487F690
void* sub_000000014487F6E0(void*);   // 0x000000014487F6E0
void* sub_000000014487F740(void*);   // 0x000000014487F740
void* sub_000000014487F7A0(void*);   // 0x000000014487F7A0
void* sub_000000014487F820(void*);   // 0x000000014487F820
void sub_000000014487FD20(Object_14487FD20*, void*);   // 0x000000014487FD20
void* sub_00000001448801D0(void*, void*);   // 0x00000001448801D0
void* sub_0000000144880720(void*, void*);   // 0x0000000144880720
void Process(Object_1448B3890_1*);   // 0x00000001448B3890
// iblis: differs two functions of one name and one prototype are called here
bool sub_0000000144A284F0();   // 0x0000000144A284F0

namespace bgs_client { namespace Interface {
// 0x000000014487E2F0
void Process_14487E2F0(Object_14487E2F0_1* pArg1)
{
    Object_14487E2F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000148FD9D90, 1);
    if (!pArg1->nE8)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_14487E2F0_2 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000148FD9DB8, 1);
    Object_14487E2F0_3 tLocal3;
    sub_00000001403AAB20(&tLocal3);
    void* pLocal4 = &pArg1->n08;
    sub_000000014487FD20((Object_14487FD20*)pLocal4, &tLocal3);
    void* pLocal5 = &tLocal3;
    Object_14487E2F0_4 tLocal6;
    sub_00000001403AC290((Object_1403AC290*)pLocal5, &tLocal6);
    Object_14487E2F0_5 tLocal7;
    sub_00000001403AC3E0((Object_1403AC3E0*)pLocal5, &tLocal7);
    for (; sub_00000001403AAFF0(&tLocal6, &tLocal7); sub_00000001403AB080(&tLocal6))
    {
        void* pLocal8 = sub_00000001403AB040(&tLocal6);
        sub_000000014038C0B0(pLocal8);
    }
    sub_00000001403AAE70(&tLocal3);
    sub_000000014033AAB0(&tLocal2);
    Process((Object_1448B3890_1*)sub_000000014487F6E0(&pArg1->nB8));
    Object_14487E2F0_6 tLocal9;
    ZoneScoped((Object_14033A3B0*)(&tLocal9), g_0000000148FD9DE0, 1);
    sub_0000000144A284F0();
    sub_000000014033AAB0(&tLocal9);
    Object_14487E2F0_7 tLocal10;
    ZoneScoped((Object_14033A3B0*)(&tLocal10), g_0000000148FD9E08, 1);
    void* pLocal11 = &pArg1->n38;
    Object_14487E2F0_8 tLocal12;
    sub_00000001448801D0(pLocal11, &tLocal12);
    Object_14487E2F0_9 tLocal13;
    sub_0000000144880720(pLocal11, &tLocal13);
    for (; sub_000000014487F690(&tLocal12, &tLocal13); sub_000000014487F820(&tLocal12))
    {
        Object_14487E2F0_10* pLocal14 = (Object_14487E2F0_10*)sub_000000014487F7A0(&tLocal12);
        void* pLocal15 = sub_000000014487F740(&pLocal14->n08);
        ((Interface_14487E2F0*)pLocal15)->vf3();
    }
    sub_000000014033AAB0(&tLocal10);
    sub_000000014033AAB0(&tLocal1);
}
}}
