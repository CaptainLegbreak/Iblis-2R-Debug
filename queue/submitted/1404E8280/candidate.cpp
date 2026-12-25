// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1404E8060;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_141999A30_2;
struct Object_1419FA800;
struct Object_1404E8280;
struct Object_1404E8280_1;
struct Object_1404E8280
{
    long long _unk0x00[4];
};
struct Object_1404E8280_1
{
    long long _unk0x00[12];
};

struct Array_1404E8060
{
    Element_1404E8060& operator[](unsigned long long);   // 0x00000001404E8060
    void* _unk0x00[1];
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
extern unsigned char gbMaximumDamage;   // 0x0000000149EA96B1
extern unsigned char gbMinimumDamage;   // 0x0000000149EA96B2
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void sub_00000001404E7A20(void*, void*, void*, int);   // 0x00000001404E7A20
unsigned char sub_00000001404E7BF0(void*, void*, bool*, int);   // 0x00000001404E7BF0
int sub_00000001404E7DE0(char(&)[0x20], char const*, ...);   // 0x00000001404E7DE0
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(Object_1419FA800*);   // 0x00000001419FA800

// 0x00000001404E8280
void sub_00000001404E8280(void* pArg1, void* pArg2)
{
    Object_1404E8280 tLocal1;
    sub_00000001404E7DE0(*(char(*)[0x20])&tLocal1, "cheatsettings.json");
    void* pLocal2 = GetSaveFile((Object_141999A30_2*)pArg2, &tLocal1, 0);
    if (pLocal2 && sub_00000001419FA800((Object_1419FA800*)pLocal2))
    {
        Object_1404E8280_1 tLocal3;
        sub_0000000140354060((Object_140354060*)(&tLocal3), 0, (void*)1024, 0);
        void* pLocal4 = sub_00000001419FA7D0(pLocal2);
        void* pLocal5 = sub_0000000140479AC0(pLocal2);
        if (!LoadDocument((FJSONUtils*)(&tLocal3), pLocal5, pLocal4, (void*)"unknown file"))
        {
            sub_00000001403DD960(&tLocal3, (void*)"{}");
        }
        sub_00000001404E7BF0(&tLocal3, (void*)"overlayMissing2DUnits", (bool*)(&g_00000001499722B0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"staminaCheat", (bool*)(&g_0000000149E9FCD0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"manaCheat", (bool*)(&g_0000000149E9FCD1), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"magicOnly", (bool*)(&g_0000000149E9FCD4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"rareOnly", (bool*)(&g_0000000149E9FCD5), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"uniqueOnly", (bool*)(&g_0000000149E9FCD6), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"setOnly", (bool*)(&g_0000000149E9FCD7), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"hiqualityOnly", (bool*)(&g_0000000149E9FCD8), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"lowqualityOnly", (bool*)(&g_0000000149E9FCD9), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"normalOnly", (bool*)(&g_0000000149E9FCDA), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterNoDamage", (bool*)(&g_0000000149E9F2F4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterReceiveNoDamage", (bool*)(&g_0000000149E9F2F5), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"monsterFreeze", (bool*)(&g_0000000149EA96A4), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"killCheat", (bool*)(&g_0000000149EA96AD), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"saveCheatItems", &g_00000001499C1FD0, 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"writeMonsterInfo", (bool*)(&g_0000000149E956E0), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"drawDebugItemLevelLabel", (bool*)(&g_0000000149E88920), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"drawDebugChronicleDataLabel", (bool*)(&g_0000000149E88921), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"maxMissileDamage", (bool*)(&gbMaximumDamage), 1);
        sub_00000001404E7BF0(&tLocal3, (void*)"minMissileDamage", (bool*)(&gbMinimumDamage), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat1", &((Array_1404E8060*)g_0000000149E88940)->operator[](0), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat2", &((Array_1404E8060*)g_0000000149E88940)->operator[](1), 1);
        sub_00000001404E7A20(&tLocal3, (void*)"debugQuickCheat3", &((Array_1404E8060*)g_0000000149E88940)->operator[](2), 1);
        sub_0000000140355D20((Object_140355D20*)(&tLocal3));
    }
}
