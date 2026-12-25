// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_143118BB0;
struct Object_143118BB0_1;
struct Object_143118BB0_2;
struct Object_143118BB0
{
    double f00;                         // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
};
struct Object_143118BB0_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};
struct Object_143118BB0_2
{
    char _unk0x00[0x8];
    double f08;                         // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x3F0];
    unsigned char n408;                 // 0x408
};

extern char g_000000014AFCC150[];   // 0x000000014AFCC150
extern void* g_000000014AFCC158;   // 0x000000014AFCC158
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float sub_0000000140411050(float);   // 0x0000000140411050
float bcAbs(float);   // 0x000000014041B140
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0

// 0x0000000143118BB0
void sub_0000000143118BB0(Object_143118BB0_2* pArg1, Object_143118BB0_1* pArg2)
{
    Object_143118BB0 tLocal1;
    tLocal1.f08 = pArg2->f00;
    tLocal1.f0C = pArg2->f08;
    *(void**)&tLocal1.f00 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal1.f08), (Object_140388C40_2*)(&pArg1->f08));
    if (bcAbs(*(float*)&*(int*)((char*)&tLocal1 + 0)) > 160.0f || bcAbs(*(float*)&*(int*)((char*)&tLocal1 + 4)) > 160.0f)
    {
        *(void**)&pArg1->f08 = (void*)(*(long long*)((char*)&tLocal1 + 8));
        tLocal1.f10 = 0.0f;
        tLocal1.f14 = 0.0f;
        pArg1->p10 = (void*)(*(long long*)((char*)&tLocal1 + 16));
        pArg1->n408 = 1;
        return;
    }
    *(float*)&*(int*)((char*)&tLocal1 + 0) = sub_0000000140411050((tLocal1.f08 - *(float*)((char*)pArg1 + 8)) / 0.3125f) * 0.3125f;
    *(float*)&*(int*)((char*)&tLocal1 + 4) = sub_0000000140411050((tLocal1.f0C - *(float*)((char*)pArg1 + 12)) / 0.3125f) * 0.3125f;
    tLocal1.p18 = sub_000000014040E800((Object_14040E800_1*)(&pArg1->f08), (Object_14040E800_2*)(&tLocal1));
    *(void**)&pArg1->f08 = tLocal1.p18;
    tLocal1.p20 = sub_0000000140531CE0(&tLocal1, 160.0f);
    pArg1->p10 = tLocal1.p20;
    g_000000014AFCC158 = *(void**)&pArg1->f08;
    *(long long*)g_000000014AFCC150 = (long long)pArg1->p10;
    *(float*)g_000000014AFCC150 *= -1.0f;
}
