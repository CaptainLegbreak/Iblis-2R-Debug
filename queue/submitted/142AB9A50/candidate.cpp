// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_142AE38B0_1;
struct Object_142AB9A50;
struct Object_142AB9A50_1;
struct Object_142AB9A50_2;
struct Object_142AB9A50
{
    long long _unk0x00[98];
};
struct Object_142AB9A50_1
{
    long long _unk0x00[10];
};
struct Object_142AB9A50_2
{
    long long _unk0x00[14];
};

extern unsigned char g_000000014AFC1061;   // 0x000000014AFC1061
extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000142AC3F80(void*, void*, void*);   // 0x0000000142AC3F80
void sub_0000000142AD7540(void*);   // 0x0000000142AD7540
void sub_0000000142AD86F0(void*);   // 0x0000000142AD86F0
void sub_0000000142AE38B0(Object_142AE38B0_1*, void*);   // 0x0000000142AE38B0

// 0x0000000142AB9A50
void sub_0000000142AB9A50(void* pArg1, unsigned char nArg2)
{
    Object_142AB9A50 tLocal1;
    sub_0000000142AC3F80(&tLocal1, pArg1, (void*)".csv");
    if (!nArg2)
    {
        Object_142AB9A50_1 tLocal2;
        sub_0000000142AD7540(&tLocal2);
        sub_0000000140387B90((LootFilterString*)(&tLocal2), pArg1);
        Object_142AB9A50_2 tLocal3;
        sub_0000000140387B90((LootFilterString*)(&tLocal3), &tLocal1);
        sub_0000000142AE38B0((Object_142AE38B0_1*)g_000000014AFC1A30, &tLocal2);
        g_000000014AFC1061 = 1;
        sub_0000000142AD86F0(&tLocal2);
    }
}
