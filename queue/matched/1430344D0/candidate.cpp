// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_140868830;
struct Object_1419C9270;
struct Object_1430344D0;
struct Object_1430344D0_1;
struct Object_1430344D0_10;
struct Object_1430344D0_11;
struct Object_1430344D0_12;
struct Object_1430344D0_2;
struct Object_1430344D0_3;
struct Object_1430344D0_4;
struct Object_1430344D0_5;
struct Object_1430344D0_6;
struct Object_1430344D0_7;
struct Object_1430344D0_8;
struct Object_1430344D0_9;
struct Object_1430344D0_12
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_5
{
    char _unk0x00[0x10];
};
struct Object_1430344D0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0_2
{
    char _unk0x00[0x10];
};
struct Object_1430344D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430344D0
{
    void* _unk0x00[38];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_0000000149D2BA30[];   // 0x0000000149D2BA30
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(void*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void sub_0000000140868830(Object_140868830*, void*);   // 0x0000000140868830
bool sub_000000014086F2B0(void*);   // 0x000000014086F2B0
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x00000001430344D0
void sub_00000001430344D0()
{
    if (!sub_000000014086F2B0(g_0000000149D2BA30))
        return;
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    Object_1430344D0 tLocal2;
    Object_1430344D0* pLocal3 = &tLocal2;
    sub_00000001419C9270((FJSONUtils*)(&tLocal1), (Object_1419C9270*)sub_00000001403558F0(pLocal3, (void*)"data/hd/character/player/warlock.json"));
    void* pLocal4;
    sub_000000014035CE50(&tLocal1, &pLocal4, (void*)"entities");
    void* pLocal5 = &((Object_1430344D0_1*)sub_00000001403574D0(&pLocal4))->n10;
    void* pLocal6;
    sub_000000014044D900(pLocal5, &pLocal6);
    void* pLocal7 = &pLocal6;
    Object_1430344D0_2* pLocal8 = (Object_1430344D0_2*)sub_0000000140450A00(pLocal7);
    for (Object_1430344D0_2* pLocal9 = (Object_1430344D0_2*)sub_0000000140450BA0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_1430344D0_2* pLocal10 = pLocal8;
        void* pLocal11;
        sub_00000001403FF9C0(pLocal10, &pLocal11);
        void* pLocal12;
        if (!strcmp((const char*)sub_000000014035E1B0(&((Object_1430344D0_3*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal11, &pLocal12, (void*)"name")))->n10), "entity_root"))
        {
            void* pLocal13;
            sub_00000001403FF7F0(&pLocal11, &pLocal13, (void*)"components");
            void* pLocal14 = &((Object_1430344D0_4*)sub_00000001403574D0(&pLocal13))->n10;
            void* pLocal15;
            sub_000000014044D900(pLocal14, &pLocal15);
            void* pLocal16 = &pLocal15;
            Object_1430344D0_5* pLocal17 = (Object_1430344D0_5*)sub_0000000140450A00(pLocal16);
            for (Object_1430344D0_5* pLocal18 = (Object_1430344D0_5*)sub_0000000140450BA0(pLocal16); pLocal17 != pLocal18; ++pLocal17)
            {
                Object_1430344D0_5* pLocal19 = pLocal17;
                void* pLocal20;
                sub_00000001403FF9C0(pLocal19, &pLocal20);
                void* pLocal21;
                if (!strcmp((const char*)sub_000000014035E1B0(&((Object_1430344D0_6*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal21, (void*)"type")))->n10), "WarlockEffectsDefinitionComponent"))
                {
                    unsigned char nLocal22;
                    void* pLocal23 = sub_0000000140335370(&nLocal22);
                    void* pLocal24;
                    void* pLocal25 = sub_000000014035E1B0(&((Object_1430344D0_7*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal24, (void*)"GradientRemap")))->n10);
                    Buffer tLocal26;
                    sub_0000000140354F20(&tLocal26, pLocal25, pLocal23);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal26);
                    FreeBuffer(tLocal26);
                    unsigned char nLocal27;
                    void* pLocal28 = sub_0000000140335370(&nLocal27);
                    void* pLocal29;
                    void* pLocal30 = sub_000000014035E1B0(&((Object_1430344D0_8*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal29, (void*)"NoiseBase")))->n10);
                    Buffer tLocal31;
                    sub_0000000140354F20(&tLocal31, pLocal30, pLocal28);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal31);
                    FreeBuffer(tLocal31);
                    unsigned char nLocal32;
                    void* pLocal33 = sub_0000000140335370(&nLocal32);
                    void* pLocal34;
                    void* pLocal35 = sub_000000014035E1B0(&((Object_1430344D0_9*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal34, (void*)"NoiseBlend")))->n10);
                    Buffer tLocal36;
                    sub_0000000140354F20(&tLocal36, pLocal35, pLocal33);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal36);
                    FreeBuffer(tLocal36);
                    unsigned char nLocal37;
                    void* pLocal38 = sub_0000000140335370(&nLocal37);
                    void* pLocal39;
                    void* pLocal40 = sub_000000014035E1B0(&((Object_1430344D0_10*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal39, (void*)"WarlockEffectGradient")))->n10);
                    Buffer tLocal41;
                    sub_0000000140354F20(&tLocal41, pLocal40, pLocal38);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal41);
                    FreeBuffer(tLocal41);
                    unsigned char nLocal42;
                    void* pLocal43 = sub_0000000140335370(&nLocal42);
                    void* pLocal44;
                    void* pLocal45 = sub_000000014035E1B0(&((Object_1430344D0_11*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal44, (void*)"WarlockEffectMaskHand")))->n10);
                    Buffer tLocal46;
                    sub_0000000140354F20(&tLocal46, pLocal45, pLocal43);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal46);
                    FreeBuffer(tLocal46);
                    unsigned char nLocal47;
                    void* pLocal48 = sub_0000000140335370(&nLocal47);
                    void* pLocal49;
                    void* pLocal50 = sub_000000014035E1B0(&((Object_1430344D0_12*)sub_00000001403574D0(sub_00000001403FF7F0(&pLocal20, &pLocal49, (void*)"WarlockEffectMaskGlove")))->n10);
                    Buffer tLocal51;
                    sub_0000000140354F20(&tLocal51, pLocal50, pLocal48);
                    sub_0000000140868830((Object_140868830*)g_0000000149D2BA30, &tLocal51);
                    FreeBuffer(tLocal51);
                }
                sub_00000001403FC450(&pLocal20);
            }
            sub_0000000140444B00(&pLocal15);
        }
        sub_00000001403FC450(&pLocal11);
    }
    sub_0000000140444B00(&pLocal6);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
