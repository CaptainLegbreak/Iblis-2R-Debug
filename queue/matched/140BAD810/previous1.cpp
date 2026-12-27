// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140BAD3B0_1;
struct ROOM;
struct UNIT;
struct Object_140BAD810;
struct Object_140BAD810_1;
struct Object_140BAD810_2;
struct Object_140BAD810_3;
#pragma pack(push, 1)
struct Object_140BAD810
{
    char _unk0x00[0x1301];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140BAD810_1
{
    char n00;                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BAD810_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140BAD810_3
{
    char _unk0x00[0x3C];
    unsigned char a3C[22];
    short n52;                          // 0x52
};

extern char g_0000000145D0502E[];   // 0x0000000145D0502E
extern char g_0000000145D0502F[];   // 0x0000000145D0502F
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
extern char g_0000000149E9F1E8[];   // 0x0000000149E9F1E8
extern char g_0000000149E9F1F8[];   // 0x0000000149E9F1F8
extern char g_0000000149E9F1FC[];   // 0x0000000149E9F1FC
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A2E7D0(void*, unsigned char);   // 0x0000000140A2E7D0
bool sub_0000000140A2E7F0(void*);   // 0x0000000140A2E7F0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
void* sub_0000000140BC0420(void*, void*, void*);   // 0x0000000140BC0420
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void* sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the result is used here
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480
UNIT* GAME_GenerateUniqueMonster(D2GameStrc*, ROOM*, int, int, int, unsigned short);   // 0x0000000140CA8180
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
int sub_0000000140CA96B0(UNIT*);   // 0x0000000140CA96B0
void sub_0000000140CA9C10(void*, void*, int);   // 0x0000000140CA9C10
extern "C" int memcmp(const void*, const void*, unsigned long long);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BAD810
int sub_0000000140BAD810(Object_140BAD810_2* pArg1, void* pArg2, void* pArg3)
{
    int nLocal2 = ((Object_140BAD810*)GetGlobalInitParams())->n1301 == 1;
    unsigned long long nLocal3 = strlen((const char*)pArg3);
    if (nLocal3 >= 78)
    {
        nLocal3 = 78;
    }
    unsigned char aLocal4[80];
    sub_0000000140BC0420(aLocal4, pArg3, (void*)(nLocal3 + 1));
    aLocal4[(nLocal3 + 1)] = 0;
    unsigned long long nLocal5 = (unsigned long long)strtok((char*)aLocal4, " =");
    int nLocal6 = 1;
    int nLocal8;
    if (!memcmp((const void*)"player", (const void*)nLocal5, 6))
    {
        int nLocal7 = 5;
        if (nLocal2)
        {
            if (!*(long long*)g_0000000149E9F1E8)
            {
                *(int*)g_0000000149E9F1F8 = UnitGetGameX((UNIT*)pArg2) + nLocal7;
                *(int*)g_0000000149E9F1FC = UnitGetGameY((UNIT*)pArg2);
            }
        }
        else
        {
            *(int*)g_0000000149E9F1F8 = UnitGetGameX((UNIT*)pArg2) + nLocal7;
            *(int*)g_0000000149E9F1FC = UnitGetGameY((UNIT*)pArg2);
        }
        nLocal8 = 128;
        nLocal5 = (unsigned long long)strtok(0, (const char*)g_0000000145D0502E);
    }
    else
    {
        *(int*)g_0000000149E9F1F8 = g_0000000149E9D6F8;
        *(int*)g_0000000149E9F1FC = g_0000000149E9D6FC;
        nLocal8 = 0;
    }
    if (nLocal2)
    {
        if (!*(long long*)g_0000000149E9F1E8)
        {
            sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)g_0000000149E9F1F8, 5, 256, (ROOM**)g_0000000149E9F1E8);
        }
    }
    else
    {
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)g_0000000149E9F1F8, 5, 256, (ROOM**)g_0000000149E9F1E8);
    }
    if (!*(long long*)g_0000000149E9F1E8)
    {
        return 0;
    }
    nLocal5 = (unsigned long long)strtok((char*)nLocal5, " =");
    if (!memcmp((const void*)"dead", (const void*)nLocal5, 4))
    {
        nLocal6 = 12;
        nLocal5 = (unsigned long long)strtok(0, (const char*)g_0000000145D0502F);
    }
    int nLocal9;
    if (!memcmp((const void*)"unique", (const void*)nLocal5, 6))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 7));
        void* pLocal10 = MONSTERUNIQUE_SpawnRandomUnique((D2GameStrc*)pArg1, (ROOM*)(*(long long*)g_0000000149E9F1E8), 0, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), 1, *(unsigned short*)g_0000000149E9F1F8, *(unsigned short*)g_0000000149E9F1FC, 0, 0);
        if (!pLocal10)
        {
            return 0;
        }
        if (MonsterUniqueTestFlag((UNIT*)pLocal10, 4) && !g_0000000149EAA2EC)
        {
            int nLocal11 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal10), 3) + 1;
            int nLocal12 = sub_0000000140CA96B0((UNIT*)pLocal10);
            int nLocal13 = 0;
            for (; nLocal13 < nLocal11; ++nLocal13)
            {
                void* pLocal14 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal10, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), nLocal6, 4, (unsigned short)((nLocal2 ? nLocal8 : 0) | 256));
                if (pLocal14)
                {
                    sub_0000000140CA9C10(pArg1, pLocal14, nLocal12);
                }
            }
        }
        return 1;
    }
    if (!memcmp((const void*)"super", (const void*)nLocal5, 5))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 6));
        void* pLocal15 = GAME_GenerateUniqueMonster((D2GameStrc*)pArg1, (ROOM*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, nLocal9, 0);
        if (!pLocal15)
        {
            return 0;
        }
        return 1;
    }
    if (!memcmp((const void*)"form", (const void*)nLocal5, 4))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 5));
        int nLocal1 = sub_0000000140CA4480(pArg1, (void*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), 0);
        return nLocal1;
    }
    int nLocal16 = 0;
    if (((Object_140BAD810_1*)nLocal5)->n00 == 33)
    {
        ++nLocal5;
        nLocal16 = 1;
    }
    nLocal9 = sub_0000000143A6B4B0((char const*)nLocal5);
    int nLocal17 = 0;
    nLocal5 = (unsigned long long)sub_0000000140AD1FB0((void*)nLocal5, 44);
    if (nLocal5)
    {
        ++nLocal5;
        nLocal17 = sub_0000000143A6B4B0((char const*)nLocal5) - 1;
    }
    if (nLocal9 >= 0 && nLocal9 < DataTablesGetMonsterCount(pArg1->n106))
    {
        Object_140BAD810_3* pLocal18 = (Object_140BAD810_3*)sub_00000001403A85A0(pArg1->n106, (short)(*(unsigned short*)((char*)&nLocal9 + 0)));
        if (!pLocal18)
        {
            return 0;
        }
        if (pLocal18->a3C[0] & ((int*)gdwBitMasks)[0] || nLocal16)
        {
            void* pLocal19 = 0;
            if (*(long long*)g_0000000149E9F1E8)
            {
                bool nLocal20 = pLocal18->n52 == 1 && nLocal9 != 392 && nLocal9 != 393;
                if (nLocal20)
                {
                    unsigned char nLocal21 = (unsigned char)sub_0000000140A2E7F0(sub_0000000140A2E750());
                    void* pLocal22 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal22, 1);
                    pLocal19 = sub_000000014039B510(nLocal9, *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, 1, nLocal6);
                    void* pLocal23 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal23, nLocal21);
                }
                else
                {
                    int nLocal24;
                    if (nLocal2)
                    {
                        nLocal24 = nLocal8;
                    }
                    else
                    {
                        nLocal24 = 0;
                    }
                    pLocal19 = sub_0000000140CA3EF0(pArg1, (void*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), nLocal6, -1, *(unsigned short*)((char*)&nLocal24 + 0));
                }
            }
        }
    }
    return 0;
}
