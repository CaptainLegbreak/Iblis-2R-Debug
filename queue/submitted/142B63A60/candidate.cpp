// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_142B65DB0_1;
struct ShaderManager;
struct Object_142B63A60;
struct Object_142B63A60_1;
struct Object_142B63A60_2;
struct Object_142B63A60_3;
struct Object_142B63A60_4;
struct Object_142B63A60_5;
struct Object_142B63A60_6;
struct Object_142B63A60_7;
struct Object_142B63A60_8;
struct Object_142B63A60
{
    void* _unk0x00[2];
};
struct Object_142B63A60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_142B63A60_2
{
    void* _unk0x00[2];
};
struct Object_142B63A60_3
{
    void* _unk0x00[2];
};
struct Object_142B63A60_4
{
    void* _unk0x00[2];
};
struct Object_142B63A60_5
{
    void* _unk0x00[3];
};
struct Object_142B63A60_6
{
    void* _unk0x00[3];
};
struct Object_142B63A60_7
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_142B63A60_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794A358[];   // 0x000000014794A358
extern char g_000000014794A380[];   // 0x000000014794A380
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void sub_00000001419F5290(int*);   // 0x00000001419F5290
void sub_0000000142B65DB0(void*, Object_142B65DB0_1*);   // 0x0000000142B65DB0
void UnloadShader(ShaderManager*, void*);   // 0x0000000142B66730
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
bool sub_0000000142B6EEA0(void*, void*);   // 0x0000000142B6EEA0
void* sub_0000000142B6F980(void*);   // 0x0000000142B6F980
void* sub_0000000142B6F9C0(void*);   // 0x0000000142B6F9C0
void sub_0000000142B6FAA0(void*);   // 0x0000000142B6FAA0
void sub_0000000142B74310(void*, void*);   // 0x0000000142B74310
void* sub_0000000142B745B0(void*);   // 0x0000000142B745B0
void sub_0000000142B745F0(void*);   // 0x0000000142B745F0
void sub_0000000142B74710(void*);   // 0x0000000142B74710
void sub_0000000142B74830(void*);   // 0x0000000142B74830
void* sub_0000000142B74EA0(void*, void*);   // 0x0000000142B74EA0
void* sub_0000000142B75100(void*);   // 0x0000000142B75100
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
struct ShaderManager
{
    static void Destroy(Object_142B63A60_1*);
};

// 0x0000000142B63A60
void ShaderManager::Destroy(Object_142B63A60_1* pArg1)
{
    Object_142B63A60 tLocal1;
    sub_0000000142B6DF20(&tLocal1, &pArg1->n00, g_0000000147948196);
    Object_142B63A60_2 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_000000014794A358, 1);
    sub_0000000142B762F0(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    Object_142B63A60_3 tLocal3;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal3), &pArg1->n40, g_0000000147948196);
    Object_142B63A60_4 tLocal4;
    ZoneScoped((Object_14033A3B0*)(&tLocal4), g_000000014794A380, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal3));
    sub_000000014033AAB0(&tLocal4);
    void* pLocal5 = &pArg1->n70;
    Object_142B63A60_5 tLocal6;
    sub_0000000142B74310(pLocal5, &tLocal6);
    Object_142B63A60_6 tLocal7;
    sub_0000000142B74EA0(pLocal5, &tLocal7);
    for (; sub_0000000142B6EEA0(&tLocal6, &tLocal7); sub_0000000142B6FAA0(&tLocal6))
    {
        Object_142B63A60_7* pLocal8 = (Object_142B63A60_7*)sub_0000000142B6F9C0(&tLocal6);
        sub_00000001419F5290((int*)(&pLocal8->n28));
    }
    void* pLocal9 = &pArg1->n28;
    Object_142B63A60_8* pLocal10 = (Object_142B63A60_8*)sub_0000000142B745B0(pLocal9);
    void* pLocal11 = sub_0000000142B75100(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_142B63A60_8*)(&pLocal10->n10))
    {
        void* pLocal12 = pLocal10;
        sub_0000000142B65DB0(pArg1, (Object_142B65DB0_1*)sub_0000000142B6F980(pLocal12));
        UnloadShader((ShaderManager*)pArg1, sub_0000000142B76010(pLocal12));
    }
    sub_0000000142B745F0(&pArg1->n70);
    sub_0000000142B74830(&pArg1->n28);
    sub_0000000142B74710(&pArg1->n48);
    sub_00000001403AAEF0(&tLocal3);
    sub_00000001416FDD60(&tLocal1);
}
