// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140354060;
struct Object_140354240_1;
struct Object_140355D20;
struct Object_1404E78C0;
struct Object_1404E8750;
struct Object_1404E8750_1;
struct Object_1404E8750_2;
struct Object_1404E8750_3;
struct Object_1404E8750_4;
struct Object_1404E8750_5;
struct Object_1404E8750_5
{
    void* _unk0x00[10];
};
struct Object_1404E8750_4
{
    void* _unk0x00[6];
};
struct Object_1404E8750_3
{
    void* _unk0x00[2];
};
struct Object_1404E8750_2
{
    void* _unk0x00[2];
};
struct Object_1404E8750_1
{
    void* _unk0x00[2];
};
struct Object_1404E8750
{
    char _unk0x00[0x20];
};
struct Object_1404E78C0
{
    void* _unk0x00[2];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

extern unsigned char g_00000001499722B0;   // 0x00000001499722B0
extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern unsigned char g_0000000149E88920;   // 0x0000000149E88920
extern unsigned char g_0000000149E88921;   // 0x0000000149E88921
extern char g_0000000149E88940[];   // 0x0000000149E88940
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
extern unsigned char g_0000000149E9FCD8;   // 0x0000000149E9FCD8
extern unsigned char g_0000000149E9FCD9;   // 0x0000000149E9FCD9
extern unsigned char g_0000000149E9FCDA;   // 0x0000000149E9FCDA
extern unsigned char g_0000000149EA96A4;   // 0x0000000149EA96A4
extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
extern unsigned char g_0000000149EA96B1;   // 0x0000000149EA96B1
extern unsigned char g_0000000149EA96B2;   // 0x0000000149EA96B2
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void* sub_00000001404E78C0(Object_1404E78C0*, void*);   // 0x00000001404E78C0
int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0
void* sub_00000001404E7EE0(void*, void*);   // 0x00000001404E7EE0
void* sub_00000001404E8060(void*, void*);   // 0x00000001404E8060
void sub_00000001404E8D90(void*, void*, unsigned char);   // 0x00000001404E8D90
void* sub_00000001404E8E30(void*, Object_140354240_1*, Object_140354240_1*, void*);   // 0x00000001404E8E30
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x00000001404E8750
void sub_00000001404E8750(void* pArg1, void* pArg2)
{
    Object_1404E8750 tLocal1;
    sub_00000001404E7DE0(&tLocal1, (void*)"cheatsettings.json");
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    Object_140354060 tLocal3;
    sub_0000000140354060(&tLocal3, nullptr, (void*)0x400, nullptr);
    sub_00000001403DD960(&tLocal3, (void*)"{}");
    void* pLocal4;
    sub_00000001404E7EE0(&pLocal4, &tLocal3);
    sub_00000001404E8D90(&pLocal4, (void*)"overlayMissing2DUnits", g_00000001499722B0);
    sub_00000001404E8D90(&pLocal4, (void*)"staminaCheat", g_0000000149E9FCD0);
    sub_00000001404E8D90(&pLocal4, (void*)"manaCheat", g_0000000149E9FCD1);
    sub_00000001404E8D90(&pLocal4, (void*)"magicOnly", g_0000000149E9FCD4);
    sub_00000001404E8D90(&pLocal4, (void*)"rareOnly", g_0000000149E9FCD5);
    sub_00000001404E8D90(&pLocal4, (void*)"uniqueOnly", g_0000000149E9FCD6);
    sub_00000001404E8D90(&pLocal4, (void*)"setOnly", g_0000000149E9FCD7);
    sub_00000001404E8D90(&pLocal4, (void*)"hiqualityOnly", g_0000000149E9FCD8);
    sub_00000001404E8D90(&pLocal4, (void*)"lowqualityOnly", g_0000000149E9FCD9);
    sub_00000001404E8D90(&pLocal4, (void*)"normalOnly", g_0000000149E9FCDA);
    sub_00000001404E8D90(&pLocal4, (void*)"monsterNoDamage", g_0000000149E9F2F4);
    sub_00000001404E8D90(&pLocal4, (void*)"monsterReceiveNoDamage", g_0000000149E9F2F5);
    sub_00000001404E8D90(&pLocal4, (void*)"monsterFreeze", g_0000000149EA96A4);
    sub_00000001404E8D90(&pLocal4, (void*)"killCheat", g_0000000149EA96AD);
    sub_00000001404E8D90(&pLocal4, (void*)"saveCheatItems", g_00000001499C1FD0);
    sub_00000001404E8D90(&pLocal4, (void*)"writeMonsterInfo", g_0000000149E956E0);
    sub_00000001404E8D90(&pLocal4, (void*)"drawDebugItemLevelLabel", g_0000000149E88920);
    sub_00000001404E8D90(&pLocal4, (void*)"drawDebugChronicleDataLabel", g_0000000149E88921);
    sub_00000001404E8D90(&pLocal4, (void*)"maxMissileDamage", g_0000000149EA96B1);
    sub_00000001404E8D90(&pLocal4, (void*)"minMissileDamage", g_0000000149EA96B2);
    void* pLocal5 = sub_00000001403DBAB0(&tLocal3);
    Object_1404E8750_1 tLocal6;
    Object_1404E8750_1* pLocal7 = &tLocal6;
    Object_140354240_1* pLocal8 = (Object_140354240_1*)sub_0000000140350EC0(pLocal7, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, nullptr)));
    Object_1404E78C0 tLocal9;
    Object_1404E78C0* pLocal10 = &tLocal9;
    Object_140354240_1* pLocal11 = (Object_140354240_1*)sub_00000001404E78C0(pLocal10, (void*)"debugQuickCheat1");
    sub_00000001404E8E30(&tLocal3, pLocal11, pLocal8, pLocal5);
    void* pLocal12 = sub_00000001403DBAB0(&tLocal3);
    Object_1404E8750_2 tLocal13;
    Object_1404E8750_2* pLocal14 = &tLocal13;
    Object_140354240_1* pLocal15 = (Object_140354240_1*)sub_0000000140350EC0(pLocal14, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)1)));
    Object_1404E78C0 tLocal16;
    Object_1404E78C0* pLocal17 = &tLocal16;
    Object_140354240_1* pLocal18 = (Object_140354240_1*)sub_00000001404E78C0(pLocal17, (void*)"debugQuickCheat2");
    sub_00000001404E8E30(&tLocal3, pLocal18, pLocal15, pLocal12);
    void* pLocal19 = sub_00000001403DBAB0(&tLocal3);
    Object_1404E8750_3 tLocal20;
    Object_1404E8750_3* pLocal21 = &tLocal20;
    Object_140354240_1* pLocal22 = (Object_140354240_1*)sub_0000000140350EC0(pLocal21, sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)2)));
    Object_1404E78C0 tLocal23;
    Object_1404E78C0* pLocal24 = &tLocal23;
    Object_140354240_1* pLocal25 = (Object_140354240_1*)sub_00000001404E78C0(pLocal24, (void*)"debugQuickCheat3");
    sub_00000001404E8E30(&tLocal3, pLocal25, pLocal22, pLocal19);
    Object_1404E8750_4 tLocal26;
    sub_00000001403D3010(&tLocal26, nullptr, (void*)256);
    Object_1404E8750_5 tLocal27;
    sub_00000001403D3740(&tLocal27, &tLocal26, nullptr, (void*)32);
    sub_00000001403C6A90(&tLocal3, &tLocal27);
    void* pLocal28 = sub_00000001403DC300(&tLocal26);
    sub_00000001419FA850(pLocal2, pLocal28, strlen((const char*)pLocal28));
    sub_00000001403D4C90(&tLocal27);
    sub_00000001403D4C60(&tLocal26);
    sub_0000000140355D20((Object_140355D20*)(&tLocal3));
}
