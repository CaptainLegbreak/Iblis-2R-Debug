// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C54B0_1;
struct Object_1439C54B0_2;
struct Object_1439C5560_1;
struct Object_1439C5560_2;
struct Object_1439D3D20;
struct Object_1439CA990;
struct Object_1439CA990_1;
struct Object_1439CA990_2;
struct Object_1439CA990_3;
struct Object_1439CA990_4;
struct Object_1439CA990;
struct Object_1439CA990_6;
struct Object_1439CA990;
struct Object_1439CA990_8;
struct Object_1439CA990_9;
struct Object_1439CA990;
struct Object_1439CA990_11;
struct Object_1439CA990;
struct Object_1439CA990_13;
struct Object_1439CA990_14;
struct Object_1439CA990;
struct Object_1439CA990_16;
struct Object_1439CA990;
struct Object_1439CA990_18;
struct Object_1439CA990_19;
struct Object_1439CA990;
struct Object_1439CA990_21;
struct Object_1439CA990_22;
struct Object_1439CA990;
struct Object_1439CA990_24;
struct Object_1439CA990_25;
struct Object_1439CA990
{
    long long _unk0x00[2];
};
struct Object_1439CA990_1
{
    long long _unk0x00[2];
};
struct Object_1439CA990_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439CA990_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439CA990_4
{
    void* _unk0x00[2];
};
struct Object_1439CA990_6
{
    void* _unk0x00[2];
};
struct Object_1439CA990_8
{
    long long _unk0x00[2];
};
struct Object_1439CA990_9
{
    void* _unk0x00[2];
};
struct Object_1439CA990_11
{
    void* _unk0x00[2];
};
struct Object_1439CA990_13
{
    long long _unk0x00[2];
};
struct Object_1439CA990_14
{
    void* _unk0x00[2];
};
struct Object_1439CA990_16
{
    void* _unk0x00[2];
};
struct Object_1439CA990_18
{
    long long _unk0x00[2];
};
struct Object_1439CA990_19
{
    void* _unk0x00[2];
};
struct Object_1439CA990_21
{
    long long _unk0x00[2];
};
struct Object_1439CA990_22
{
    void* _unk0x00[2];
};
struct Object_1439CA990_24
{
    long long _unk0x00[2];
};
struct Object_1439CA990_25
{
    long long _unk0x00[2];
};

extern float g_000000014B0E7B48;   // 0x000000014B0E7B48
extern unsigned char g_000000014B0E7B5C;   // 0x000000014B0E7B5C
extern char g_000000014B0E7BCC[];   // 0x000000014B0E7BCC
extern char g_000000014B0E7BCF[];   // 0x000000014B0E7BCF
extern char g_000000014B0E7BD4[];   // 0x000000014B0E7BD4
extern char g_000000014B0E7C98[];   // 0x000000014B0E7C98
// iblis: differs only its bytes are used here
float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_00000001439C54B0(Object_1439C54B0_2*, Object_1439C54B0_1*, float);   // 0x00000001439C54B0
void* sub_00000001439C5560(Object_1439C5560_2*, Object_1439C5560_1*);   // 0x00000001439C5560
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0
float sub_00000001439C9D30(void*, void*);   // 0x00000001439C9D30
float sub_00000001439C9E70(void*, void*, void*);   // 0x00000001439C9E70
void* sub_00000001439D3D20(Object_1439D3D20*, float);   // 0x00000001439D3D20

// 0x00000001439CA990
void* sub_00000001439CA990(int nArg1, void* pArg2, void* pArg3, void* pArg4, Object_1439CA990_2* pArg5, Object_1439CA990_3* pArg6)
{
    *(Object_1439CA990*)pArg2 = *(Object_1439CA990*)((Object_1439CA990_1*)g_000000014B0E7C98 + nArg1);
    *(Object_1439CA990*)pArg3 = *(Object_1439CA990*)((Object_1439CA990_1*)g_000000014B0E7C98 + ((nArg1 + 1) % 3));
    *(Object_1439CA990*)pArg4 = *(Object_1439CA990*)((Object_1439CA990_1*)g_000000014B0E7C98 + ((nArg1 + 2) % 3));
    if (g_000000014B0E7B5C)
    {
        pArg5->n00 = ((unsigned char*)g_000000014B0E7BCC)[nArg1];
        pArg6->n00 = ((unsigned char*)g_000000014B0E7BCF)[nArg1];
        sub_00000001439D3D20((Object_1439D3D20*)pArg2, ((float*)g_000000014B0E7BD4)[nArg1]);
        sub_00000001439D3D20((Object_1439D3D20*)pArg3, ((float*)g_000000014B0E7BD4)[(nArg1 + 1) % 3]);
        return sub_00000001439D3D20((Object_1439D3D20*)pArg4, ((float*)g_000000014B0E7BD4)[(nArg1 + 2) % 3]);
    }
    Object_1439CA990_4 tLocal1;
    Object_1439CA990 tLocal2;
    tLocal2 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal1, 0.0f, 0.0f, 0.0f, 0.0f);
    float fLocal3 = sub_00000001439C9D30(&tLocal2, pArg2);
    Object_1439CA990 tLocal5;
    Object_1439CA990_6 tLocal4;
    tLocal5 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal4, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439CA990_8 tLocal7;
    float fLocal6 = sub_00000001439C9D30(&tLocal5, sub_00000001439C5560((Object_1439C5560_2*)pArg2, (Object_1439C5560_1*)(&tLocal7)));
    Object_1439CA990 tLocal9;
    Object_1439CA990_9 tLocal8;
    tLocal9 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal8, 0.0f, 0.0f, 0.0f, 0.0f);
    float fLocal10 = sub_00000001439C9D30(&tLocal9, pArg3);
    Object_1439CA990_11 tLocal11;
    Object_1439CA990 tLocal12;
    tLocal12 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal11, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439CA990_13 tLocal14;
    float fLocal13 = sub_00000001439C9D30(&tLocal12, sub_00000001439C5560((Object_1439C5560_2*)pArg3, (Object_1439C5560_1*)(&tLocal14)));
    Object_1439CA990_14 tLocal15;
    Object_1439CA990 tLocal16;
    tLocal16 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal15, 0.0f, 0.0f, 0.0f, 0.0f);
    float fLocal17 = sub_00000001439C9D30(&tLocal16, pArg4);
    Object_1439CA990 tLocal19;
    Object_1439CA990_16 tLocal18;
    tLocal19 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal18, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439CA990_18 tLocal21;
    float fLocal20 = sub_00000001439C9D30(&tLocal19, sub_00000001439C5560((Object_1439C5560_2*)pArg4, (Object_1439C5560_1*)(&tLocal21)));
    float fLocal22 = fLocal6 > fLocal3 && sub_0000000140421070(fLocal3 - fLocal6) > 1.1920929e-07f ? -1.0f : 1.0f;
    float fLocal23 = fLocal13 > fLocal10 && sub_0000000140421070(fLocal10 - fLocal13) > 1.1920929e-07f ? -1.0f : 1.0f;
    float fLocal24 = fLocal20 > fLocal17 && sub_0000000140421070(fLocal17 - fLocal20) > 1.1920929e-07f ? -1.0f : 1.0f;
    sub_00000001439D3D20((Object_1439D3D20*)pArg2, fLocal22);
    sub_00000001439D3D20((Object_1439D3D20*)pArg3, fLocal23);
    sub_00000001439D3D20((Object_1439D3D20*)pArg4, fLocal24);
    Object_1439CA990 tLocal26;
    Object_1439CA990_19 tLocal25;
    tLocal26 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal25, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439CA990_21 tLocal28;
    float fLocal27 = sub_00000001439C9D30(&tLocal26, sub_00000001439C54B0((Object_1439C54B0_2*)pArg2, (Object_1439C54B0_1*)(&tLocal28), g_000000014B0E7B48));
    Object_1439CA990 tLocal30;
    Object_1439CA990_22 tLocal29;
    tLocal30 = *(Object_1439CA990*)sub_00000001439C62B0(&tLocal29, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439CA990_24 tLocal32;
    void* pLocal31 = sub_00000001439C54B0((Object_1439C54B0_2*)pArg4, (Object_1439C54B0_1*)(&tLocal32), g_000000014B0E7B48);
    Object_1439CA990_25 tLocal34;
    void* pLocal33 = sub_00000001439C54B0((Object_1439C54B0_2*)pArg3, (Object_1439C54B0_1*)(&tLocal34), g_000000014B0E7B48);
    float fLocal35 = sub_00000001439C9E70(&tLocal30, pLocal33, pLocal31);
    pArg6->n00 = fLocal35 > 0.00249999994f ? 1 : 0;
    pArg5->n00 = fLocal27 > 0.0199999996f ? 1 : 0;
    ((float*)g_000000014B0E7BD4)[nArg1] = fLocal22;
    ((float*)g_000000014B0E7BD4)[(nArg1 + 1) % 3] = fLocal23;
    ((float*)g_000000014B0E7BD4)[(nArg1 + 2) % 3] = fLocal24;
    ((unsigned char*)g_000000014B0E7BCC)[nArg1] = pArg5->n00;
    ((unsigned char*)g_000000014B0E7BCF)[nArg1] = pArg6->n00;
}
