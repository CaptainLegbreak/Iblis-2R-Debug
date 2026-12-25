// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_14051B390;
struct sub_000000014033A950_Object;
struct Object_140512AE0;
struct Object_140512AE0_1;
struct Object_140512AE0_2;
struct Object_140512AE0_3;
struct Object_140512AE0_4;
struct Object_140512AE0_5;
struct Object_140512AE0_6;
struct Object_140512AE0
{
    void* _unk0x00[2];
};
struct Object_140512AE0_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_140512AE0_2
{
    char _unk0x00[0x38];
    Object_140512AE0_3* p38;            // 0x38
    char _unk0x40[0x30];
    Object_140512AE0_4* p70;            // 0x70
    char _unk0x78[0x28];
    Object_140512AE0_5* pA0;            // 0xA0
    char _unk0xA8[0x28];
    Object_140512AE0_6* pD0;            // 0xD0
    char _unk0xD8[0x28];
    unsigned char n100;                 // 0x100
};
struct Object_140512AE0_3
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_4
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_5
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_6
{
    void* p00;                          // 0x00
};

extern char g_0000000145C212B0[];   // 0x0000000145C212B0
extern char g_0000000149D80A48[];   // 0x0000000149D80A48
bool sub_0000000140336790();   // 0x0000000140336790
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390
void sub_0000000140736470(void*, void*);   // 0x0000000140736470
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

namespace ControllerInputHandler { void Update(void* pArg1); }
// 0x0000000140512AE0
void ControllerInputHandler::Update(void* pArg1)
{
    Object_140512AE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C212B0, 1);
    if (!sub_0000000140336790())
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2;
    Lock_143E5C680(&pLocal2, g_0000000149D80A48);
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    void* pLocal4 = pArg1;
    Object_140512AE0_1* pLocal5 = (Object_140512AE0_1*)sub_000000014051AAF0(pLocal4);
    void* pLocal6 = sub_000000014051B390((Object_14051B390*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140512AE0_1*)(&pLocal5->n1C8))
    {
        Object_140512AE0_2* pLocal7 = (Object_140512AE0_2*)pLocal5;
        void* pLocal8 = &pLocal7->p38;
        ((void (*)(void*, void*))pLocal7->p38->p00)(pLocal8, pLocal3);
        void* pLocal9 = &pLocal7->p70;
        ((void (*)(void*, void*))pLocal7->p70->p00)(pLocal9, pLocal3);
        void* pLocal10 = &pLocal7->pA0;
        ((void (*)(void*, void*))pLocal7->pA0->p00)(pLocal10, pLocal3);
        void* pLocal11 = &pLocal7->pD0;
        ((void (*)(void*, void*))pLocal7->pD0->p00)(pLocal11, pLocal3);
        void* pLocal12 = &pLocal7->n100;
        sub_0000000140736470(pLocal12, pLocal3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
}
