// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C54B0_1;
struct Object_1439C54B0_2;
struct Object_1439C5600_1;
struct Object_1439C5600_2;
struct Object_1439C5600_3;
struct Object_1439C56C0_1;
struct Object_1439C56C0_2;
struct Object_1439C56C0_3;
struct Object_1439D46E0;
struct Object_1439D46E0_1;
struct Object_1439D48D0;
struct Object_1439D48D0_1;
struct Object_1439D48D0_2;
struct Object_1439D48D0_3;
struct Object_1439D48D0_4;
struct Object_1439D48D0_5;
struct Object_1439D48D0_6;
struct Object_1439D48D0_7;
struct Object_1439D48D0
{
    void* _unk0x00[2];
};
struct Object_1439D48D0_1
{
    void* _unk0x00[2];
};
struct Object_1439D48D0_2
{
    void* _unk0x00[2];
};
struct Object_1439D48D0_3
{
    void* _unk0x00[2];
};
struct Object_1439D48D0_4
{
    void* _unk0x00[2];
};
struct Object_1439D48D0_5
{
    long long _unk0x00[2];
};
struct Object_1439D48D0_6
{
    long long _unk0x00[2];
};
struct Object_1439D48D0_7
{
    void* _unk0x00[2];
};

void* sub_00000001439C54B0(Object_1439C54B0_2*, Object_1439C54B0_1*, float);   // 0x00000001439C54B0
void* sub_00000001439C5600(Object_1439C5600_2*, Object_1439C5600_1*, Object_1439C5600_3*);   // 0x00000001439C5600
void* sub_00000001439C56C0(Object_1439C56C0_2*, Object_1439C56C0_1*, Object_1439C56C0_3*);   // 0x00000001439C56C0
float sub_00000001439D40A0(void*, void*);   // 0x00000001439D40A0
float sub_00000001439D44B0(void*);   // 0x00000001439D44B0
void* sub_00000001439D46E0(Object_1439D46E0*, Object_1439D46E0*, Object_1439D46E0_1*);   // 0x00000001439D46E0

// 0x00000001439D48D0
void* sub_00000001439D48D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1439D48D0 tLocal1;
    sub_00000001439C5600((Object_1439C5600_2*)pArg2, (Object_1439C5600_1*)(&tLocal1), (Object_1439C5600_3*)pArg3);
    Object_1439D48D0_1 tLocal2;
    Object_1439D48D0_3 tLocal4;
    Object_1439D48D0_2 tLocal3;
    sub_00000001439D46E0((Object_1439D46E0*)(&tLocal2), (Object_1439D46E0*)(&tLocal3), (Object_1439D46E0_1*)sub_00000001439C5600((Object_1439C5600_2*)pArg4, (Object_1439C5600_1*)(&tLocal4), (Object_1439C5600_3*)pArg3));
    Object_1439D48D0_4 tLocal6;
    float fLocal5 = sub_00000001439D44B0(sub_00000001439C5600((Object_1439C5600_2*)pArg4, (Object_1439C5600_1*)(&tLocal6), (Object_1439C5600_3*)pArg3));
    float fLocal7 = sub_00000001439D40A0(&tLocal2, &tLocal1);
    if (0.0f > fLocal7)
    {
        *(Object_1439D48D0_5*)pArg1 = *(Object_1439D48D0_5*)pArg3;
        return pArg1;
    }
    if (fLocal7 > fLocal5)
    {
        *(Object_1439D48D0_5*)pArg1 = *(Object_1439D48D0_5*)pArg4;
        return pArg1;
    }
    Object_1439D48D0_7 tLocal9;
    Object_1439D48D0_6 tLocal8;
    *(Object_1439D48D0_5*)pArg1 = *(Object_1439D48D0_5*)sub_00000001439C56C0((Object_1439C56C0_2*)pArg3, (Object_1439C56C0_1*)(&tLocal8), (Object_1439C56C0_3*)sub_00000001439C54B0((Object_1439C54B0_2*)(&tLocal2), (Object_1439C54B0_1*)(&tLocal9), fLocal7));
    return pArg1;
}
