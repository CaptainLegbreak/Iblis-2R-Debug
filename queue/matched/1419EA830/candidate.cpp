// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1419EA830;
struct Object_1419EA830
{
    float f00;                          // 0x00
};

extern char g_0000000149A434C4[];   // 0x0000000149A434C4
extern float g_0000000149A434C8;   // 0x0000000149A434C8
extern char g_000000014AF75478[];   // 0x000000014AF75478
extern char g_000000014AF75480[];   // 0x000000014AF75480
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void* sub_000000014143C960(void*, void*);   // 0x000000014143C960
void* sub_000000014143F130(void*, void*);   // 0x000000014143F130

// 0x00000001419EA830
void* sub_00000001419EA830(float fArg1)
{
    long long nLocal1;
    sub_00000001403EF270(&nLocal1);
    void* pLocal3;
    void* pLocal4;
    float fLocal2 = (float)(long long)sub_0000000140347B40(sub_0000000140381240(&pLocal3, sub_00000001404ED0E0(&pLocal4, &nLocal1, g_000000014AF75478))) * 0.00100000005f;
    float fLocal5 = 0.00100000005f;
    *(float*)g_0000000149A434C4 = ((Object_1419EA830*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal5), (Object_1403BE340*)(&fLocal2)))->f00;
    g_0000000149A434C8 = *(float*)g_0000000149A434C4;
    *(float*)g_0000000149A434C4 *= fArg1;
    *(long long*)g_000000014AF75478 = nLocal1;
    void* pLocal6;
    float fLocal7;
    return sub_000000014143F130(g_000000014AF75480, sub_000000014143C960(&pLocal6, sub_0000000140528B50(&fLocal7, (float*)g_0000000149A434C4, 0)));
}
