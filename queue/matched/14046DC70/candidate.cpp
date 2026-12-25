// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476160;
struct Object_140476160_1;
struct Object_140476260;
struct Object_140476280;
struct Object_1419D0840;
struct Object_14046DC70;
struct Object_14046DC70_1;
struct Object_14046DC70_2;
struct Object_14046DC70_3;
struct Object_14046DC70_4;
struct Object_14046DC70
{
    long long _unk0x00[4];
};
struct Object_14046DC70_1
{
    long long _unk0x00[10];
};
struct Object_14046DC70_2
{
    long long _unk0x00[2];
};
struct Object_14046DC70_3
{
    void* _unk0x00[2];
};
struct Object_14046DC70_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

extern unsigned char g_0000000145BEFDF9;   // 0x0000000145BEFDF9
extern void* g_0000000149955148;   // 0x0000000149955148
void sub_0000000140471150(void*, void*);   // 0x0000000140471150
void* sub_00000001404743E0(void*, void*, void*);   // 0x00000001404743E0
void* sub_0000000140476160(Object_140476160*, Object_140476160_1*);   // 0x0000000140476160
void* sub_0000000140476260(Object_140476260*, unsigned char);   // 0x0000000140476260
void* sub_0000000140476280(Object_140476280*);   // 0x0000000140476280
void sub_00000001404772F0(void*);   // 0x00000001404772F0
void sub_0000000140477310(void*);   // 0x0000000140477310
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_00000001419D0840(Object_1419D0840*, void*, unsigned int, void*);   // 0x00000001419D0840
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x000000014046DC70
void* sub_000000014046DC70(void* pArg1, void* pArg2)
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046DC70 tLocal3;
    sub_00000001419D0840((Object_1419D0840*)pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        sub_0000000140476260((Object_140476260*)pArg1, g_0000000145BEFDF9);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Object_14046DC70_1 tLocal4;
    sub_0000000140476280((Object_140476280*)(&tLocal4));
    void* pLocal5 = sub_0000000140477BC0(&tLocal3);
    Object_14046DC70_3 tLocal6;
    Object_14046DC70_4 tLocal7;
    *(Object_14046DC70_2*)(&tLocal7) = *(Object_14046DC70_2*)sub_00000001404743E0(&tLocal6, &tLocal4, pArg2);
    *(Object_14046DC70_2*)(&tLocal7.n18) = *(Object_14046DC70_2*)(&tLocal7);
    sub_0000000140471150(pLocal5, &tLocal7.n18);
    sub_0000000140476160((Object_140476160*)pArg1, (Object_140476160_1*)(&tLocal4));
    sub_0000000140477310(&tLocal4);
    sub_00000001404772F0(&tLocal3);
    return pArg1;
}
