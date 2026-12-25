// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054C740;
struct Object_14054C740_1;
struct Object_14054C740_2;
struct Object_14054C740_3;
struct sub_000000014033A950_Object;
struct Object_14054C740_3
{
    char _unk0x00[0x28];
};
struct Object_14054C740_2
{
    void* _unk0x00[8];
};
struct Object_14054C740_1
{
    void* _unk0x00[2];
};
struct Object_14054C740
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern void* g_0000000145C2F560;   // 0x0000000145C2F560
extern char g_0000000149DCA2F0[];   // 0x0000000149DCA2F0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014054C390();   // 0x000000014054C390
void* sub_0000000140557A80(void*, void*);   // 0x0000000140557A80
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void* sub_000000014055C620(void*, void*, void*, void*);   // 0x000000014055C620
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_0000000140561CF0(void*, void*);   // 0x0000000140561CF0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014054C740
void sub_000000014054C740(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149DCA2F0);
    Object_14054C740* pLocal2 = (Object_14054C740*)sub_000000014054C390();
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    void* pLocal4 = sub_000000014037A860(pLocal3, g_0000000145C2F560);
    Object_14054C740_1 tLocal5;
    sub_000000014055BEA0(&tLocal5);
    void* pLocal6 = &pLocal2->n08;
    Object_14054C740_2 tLocal7;
    Object_14054C740_2* pLocal8 = &tLocal7;
    Object_14054C740_3 tLocal9;
    sub_0000000140557A80(&tLocal9, sub_000000014055C620(pLocal8, pArg1, &pLocal4, &tLocal5));
    sub_0000000140561CF0(pLocal6, &tLocal9);
    sub_00000001404461E0(&tLocal9);
    sub_000000014055D760(&tLocal5);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001404461E0(pArg1);
}
