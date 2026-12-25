// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2AiControlStrc;
struct D2ClientGlobalsStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct LootFilterString;
struct Object_140339790;
struct Object_14039A230;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_140BAD3B0_1;
struct Object_140BC1490;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140BAE000;
struct Object_140BAE000_1;
struct Object_140BAE000_2;
struct Object_140BAE000_3;
struct Object_140BAE000_4;
struct Object_140BAE000_5;
struct Object_140BAE000_6;
struct Object_140BAE000_7;
struct Object_140BAE000_8;
struct Object_140BAE000_9;
struct Object_140BAE000_10;
struct Object_140BAE000_11;
struct Object_140BAE000_12;
struct Object_140BAE000_13;
struct Object_140BAE000_14;
struct Object_140BAE000_15;
struct Object_140BAE000_16;
struct Object_140BAE000_17;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_140BC1490
{
    Object_140BC1490(void*);   // 0x0000000140BC1490
    Object_140BC1490(const Object_140BC1490&);
    void* _unk0x00[3];
};
struct Object_140BAE000
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140BAE000_1
{
    char _unk0x00[0x1301];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140BAE000_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAE000_3
{
    char n00;                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BAE000_4
{
    long long _unk0x00[5];
};
struct Object_140BAE000_5
{
    long long _unk0x00[5];
};
struct Object_140BAE000_6
{
    long long _unk0x00[5];
};
struct Object_140BAE000_7
{
    long long _unk0x00[5];
};
struct Object_140BAE000_8
{
    long long _unk0x00[5];
};
struct Object_140BAE000_9
{
    long long _unk0x00[5];
};
struct Object_140BAE000_10
{
    long long _unk0x00[5];
};
struct Object_140BAE000_11
{
    long long _unk0x00[5];
};
struct Object_140BAE000_12
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140BAE000_13
{
    char _unk0x00[0x3C];
    unsigned char a3C[22];
    short n52;                          // 0x52
};
struct Object_140BAE000_14
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
};
struct Object_140BAE000_15
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140BAE000_16
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
};
struct Object_140BAE000_17
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern char g_0000000145D0503A[];   // 0x0000000145D0503A
extern char g_0000000145D0503B[];   // 0x0000000145D0503B
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A2E7D0(void*, unsigned char);   // 0x0000000140A2E7D0
bool sub_0000000140A2E7F0(void*);   // 0x0000000140A2E7F0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
void sub_0000000140BAF070(void*, void*, void*);   // 0x0000000140BAF070
void sub_0000000140BAF290(UNIT*, Object_140BC1490);   // 0x0000000140BAF290
// iblis: differs an object is passed by value
int sub_0000000140BAF3F0(Object_140339790);   // 0x0000000140BAF3F0
// iblis: differs an object is passed by value
void* sub_0000000140BC0420(void*, void*, void*);   // 0x0000000140BC0420
void sub_0000000140BC15B0(void*);   // 0x0000000140BC15B0
void sub_0000000140BC1970(void*);   // 0x0000000140BC1970
void* sub_0000000140BC4480(void*, void*, void*);   // 0x0000000140BC4480
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void* sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the result is used here
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480
UNIT* GAME_GenerateUniqueMonster(D2GameStrc*, ROOM*, int, int, int, unsigned short);   // 0x0000000140CA8180
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
int sub_0000000140CA96B0(UNIT*);   // 0x0000000140CA96B0
void sub_0000000140CA9C10(void*, void*, int);   // 0x0000000140CA9C10
void sub_0000000140CC0620(void*, void*, int);   // 0x0000000140CC0620
extern "C" int memcmp(const void*, const void*, unsigned long long);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BAE000
int sub_0000000140BAE000(Object_140BAE000_12* pArg1, void* pArg2, void* pArg3)
{
    Object_140BAE000 tLocal10;
    sub_0000000140BC15B0(&tLocal10);
    void* pLocal11 = 0;
    int nLocal12 = ((Object_140BAE000_1*)GetGlobalInitParams())->n1301 == 1;
    unsigned long long nLocal13 = strlen((const char*)pArg3);
    if (nLocal13 >= 78)
    {
        nLocal13 = 78;
    }
    unsigned char aLocal14[80];
    sub_0000000140BC0420(aLocal14, pArg3, (void*)(nLocal13 + 1));
    aLocal14[(nLocal13 + 1)] = 0;
    unsigned long long nLocal15 = (unsigned long long)strtok((char*)aLocal14, " =");
    int nLocal16 = 1;
    Object_140BAE000_2 tLocal18;
    int nLocal19;
    if (!memcmp((const void*)"player", (const void*)nLocal15, 6))
    {
        int nLocal17 = 5;
        if (nLocal12)
        {
            if (!pLocal11)
            {
                tLocal18.n00 = UnitGetGameX((UNIT*)pArg2) + nLocal17;
                tLocal18.n04 = UnitGetGameY((UNIT*)pArg2);
            }
        }
        else
        {
            tLocal18.n00 = UnitGetGameX((UNIT*)pArg2) + nLocal17;
            tLocal18.n04 = UnitGetGameY((UNIT*)pArg2);
        }
        nLocal19 = 128;
        nLocal15 = (unsigned long long)strtok(0, (const char*)g_0000000145D0503A);
    }
    else
    {
        tLocal18.n00 = g_0000000149E9D6F8;
        tLocal18.n04 = g_0000000149E9D6FC;
        nLocal19 = 0;
    }
    if (nLocal12)
    {
        if (!pLocal11)
        {
            sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tLocal18), 5, 256, (ROOM**)(&pLocal11));
        }
    }
    else
    {
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tLocal18), 5, 256, (ROOM**)(&pLocal11));
    }
    if (!pLocal11)
    {
        int nLocal1 = 0;
        sub_0000000140BC1970(&tLocal10);
        return nLocal1;
    }
    nLocal15 = (unsigned long long)strtok((char*)nLocal15, " =");
    if (!memcmp((const void*)"dead", (const void*)nLocal15, 4))
    {
        nLocal16 = 12;
        nLocal15 = (unsigned long long)strtok(0, (const char*)g_0000000145D0503B);
    }
    int nLocal20;
    if (!memcmp((const void*)"unique", (const void*)nLocal15, 6))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 7));
        void* pLocal21 = MONSTERUNIQUE_SpawnRandomUnique((D2GameStrc*)pArg1, (ROOM*)pLocal11, 0, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), 1, *(unsigned short*)((char*)&tLocal18 + 0), *(unsigned short*)((char*)&tLocal18 + 4), 0, 0);
        if (!pLocal21)
        {
            int nLocal2 = 0;
            sub_0000000140BC1970(&tLocal10);
            return nLocal2;
        }
        if (MonsterUniqueTestFlag((UNIT*)pLocal21, 4) && !g_0000000149EAA2EC)
        {
            int nLocal22 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal21), 3) + 1;
            int nLocal23 = sub_0000000140CA96B0((UNIT*)pLocal21);
            int nLocal24 = 0;
            for (; nLocal24 < nLocal22; ++nLocal24)
            {
                void* pLocal25 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal21, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, 4, (unsigned short)((nLocal12 ? nLocal19 : 0) | 256));
                if (pLocal25)
                {
                    sub_0000000140CA9C10(pArg1, pLocal25, nLocal23);
                }
            }
        }
        int nLocal3 = 1;
        sub_0000000140BC1970(&tLocal10);
        return nLocal3;
    }
    if (!memcmp((const void*)"super", (const void*)nLocal15, 5))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 6));
        void* pLocal26 = GAME_GenerateUniqueMonster((D2GameStrc*)pArg1, (ROOM*)pLocal11, tLocal18.n00, tLocal18.n04, nLocal20, 0);
        if (!pLocal26)
        {
            int nLocal4 = 0;
            sub_0000000140BC1970(&tLocal10);
            return nLocal4;
        }
        int nLocal5 = 1;
        sub_0000000140BC1970(&tLocal10);
        return nLocal5;
    }
    if (!memcmp((const void*)"form", (const void*)nLocal15, 4))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 5));
        int nLocal27 = sub_0000000140CA4480(pArg1, pLocal11, tLocal18.n00, tLocal18.n04, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), 0);
        int nLocal6 = nLocal27;
        sub_0000000140BC1970(&tLocal10);
        return nLocal6;
    }
    int nLocal28 = 0;
    if (((Object_140BAE000_3*)nLocal15)->n00 == 33)
    {
        ++nLocal15;
        nLocal28 = 1;
    }
    unsigned char nLocal30;
    Object_140BAE000_4 tLocal29;
    String_143E5C680(&tLocal29, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal30));
    unsigned char nLocal32;
    Object_140BAE000_5 tLocal31;
    String_143E5C680(&tLocal31, (void const*)"idmonster:", (unsigned long long)Allocator_143E5C680(&nLocal32));
    void* pLocal33 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal31), 0);
    if (pLocal33 == (void*)-1)
    {
        nLocal20 = 0;
    }
    else
    {
        pLocal33 = (char*)pLocal33 + (long long)sub_0000000140363840(&tLocal31);
        void* pLocal34 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal33);
        if (pLocal34 == (void*)-1)
        {
            pLocal34 = sub_0000000140363840(&tLocal29);
        }
        Object_140BAE000_6 tLocal35;
        nLocal20 = sub_0000000143A6B4B0((char const*)c_str(substr((Object_14039A230*)(&tLocal29), &tLocal35, (unsigned long long)pLocal33, (void*)((char*)pLocal34 - (char*)pLocal33))));
        FreeBuffer(*(Buffer*)(&tLocal35));
    }
    nLocal15 = (unsigned long long)sub_0000000140AD1FB0((void*)nLocal15, 58);
    Object_140BAE000_7 tLocal36;
    unsigned char nLocal37;
    String_143E5C680(&tLocal36, (void const*)"numdummies:", (unsigned long long)Allocator_143E5C680(&nLocal37));
    void* pLocal38 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal36), 0);
    int nLocal39;
    if (pLocal38 == (void*)-1)
    {
        nLocal39 = 0;
    }
    else
    {
        pLocal38 = (char*)pLocal38 + (long long)sub_0000000140363840(&tLocal36);
        void* pLocal40 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal38);
        if (pLocal40 == (void*)-1)
        {
            pLocal40 = sub_0000000140363840(&tLocal29);
        }
        Object_140BAE000_8 tLocal41;
        nLocal39 = sub_0000000143A6B4B0((char const*)c_str(substr((Object_14039A230*)(&tLocal29), &tLocal41, (unsigned long long)pLocal38, (void*)((char*)pLocal40 - (char*)pLocal38)))) - 1;
        FreeBuffer(*(Buffer*)(&tLocal41));
    }
    unsigned char nLocal43;
    Object_140BAE000_9 tLocal42;
    String_143E5C680(&tLocal42, (void const*)"dummyai:", (unsigned long long)Allocator_143E5C680(&nLocal43));
    Object_140BAE000_10 tLocal44;
    InlineString16(&tLocal44);
    void* pLocal45 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal42), 0);
    if (pLocal45 == (void*)-1)
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"off");
    }
    else
    {
        pLocal45 = (char*)pLocal45 + (long long)sub_0000000140363840(&tLocal42);
        void* pLocal46 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal45);
        if (pLocal46 == (void*)-1)
        {
            pLocal46 = sub_0000000140363840(&tLocal29);
        }
        Object_140BAE000_11 tLocal47;
        String_000000014005D040(&tLocal44, substr((Object_14039A230*)(&tLocal29), &tLocal47, (unsigned long long)pLocal45, (void*)((char*)pLocal46 - (char*)pLocal45)));
        FreeBuffer(*(Buffer*)(&tLocal47));
    }
    int nLocal48 = sub_0000000140BAF3F0(Object_140339790(&tLocal44));
    if (nLocal20 >= 0 && nLocal20 < DataTablesGetMonsterCount(pArg1->n106))
    {
        Object_140BAE000_13* pLocal49 = (Object_140BAE000_13*)sub_00000001403A85A0(pArg1->n106, (short)(*(unsigned short*)((char*)&nLocal20 + 0)));
        if (!pLocal49)
        {
            int nLocal7 = 0;
            FreeBuffer(*(Buffer*)(&tLocal44));
            FreeBuffer(*(Buffer*)(&tLocal42));
            FreeBuffer(*(Buffer*)(&tLocal36));
            FreeBuffer(*(Buffer*)(&tLocal31));
            FreeBuffer(*(Buffer*)(&tLocal29));
            sub_0000000140BC1970(&tLocal10);
            return nLocal7;
        }
        if (pLocal49->a3C[0] & ((int*)gdwBitMasks)[0] || nLocal28)
        {
            void* pLocal50 = 0;
            if (pLocal11)
            {
                bool nLocal51 = pLocal49->n52 == 1 && nLocal20 != 392 && nLocal20 != 393;
                if (nLocal51)
                {
                    unsigned char nLocal52 = (unsigned char)sub_0000000140A2E7F0(sub_0000000140A2E750());
                    void* pLocal53 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal53, 1);
                    pLocal50 = sub_000000014039B510(nLocal20, tLocal18.n00, tLocal18.n04, 1, nLocal16);
                    void* pLocal54 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal54, nLocal52);
                }
                else
                {
                    int nLocal55;
                    if (nLocal12)
                    {
                        nLocal55 = nLocal19;
                    }
                    else
                    {
                        nLocal55 = 0;
                    }
                    pLocal50 = sub_0000000140CA3EF0(pArg1, pLocal11, tLocal18.n00, tLocal18.n04, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, -1, *(unsigned short*)((char*)&nLocal55 + 0));
                    if (pLocal50)
                    {
                        sub_0000000140CC0620(pArg1, pLocal50, nLocal48);
                        sub_0000000140BAF070(pArg1, pArg3, &tLocal10);
                        sub_0000000140BAF290((UNIT*)pLocal50, Object_140BC1490(&tLocal10));
                        Object_140BAE000_14* pLocal56 = (Object_140BAE000_14*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal50);
                        Object_140BAE000_15* pLocal57 = (Object_140BAE000_15*)pLocal56->p70;
                        while (pLocal57)
                        {
                            void* pLocal58 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal56->p60, 1, pLocal57->n00);
                            if (pLocal58)
                            {
                                sub_0000000140CC0620(pArg1, pLocal58, nLocal48);
                                sub_0000000140BAF290((UNIT*)pLocal58, Object_140BC1490(&tLocal10));
                            }
                            pLocal57 = (Object_140BAE000_15*)pLocal57->p08;
                        }
                    }
                }
            }
            if (pLocal50)
            {
                int nLocal59 = 0;
                for (; nLocal59 < nLocal39; ++nLocal59)
                {
                    int nLocal60;
                    if (nLocal12)
                    {
                        nLocal60 = nLocal19;
                    }
                    else
                    {
                        nLocal60 = 0;
                    }
                    pLocal50 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal50, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, 4, *(unsigned short*)((char*)&nLocal60 + 0));
                    if (pLocal50)
                    {
                        sub_0000000140CC0620(pArg1, pLocal50, nLocal48);
                        sub_0000000140BAF290((UNIT*)pLocal50, Object_140BC1490(&tLocal10));
                        Object_140BAE000_16* pLocal61 = (Object_140BAE000_16*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal50);
                        Object_140BAE000_17* pLocal62 = (Object_140BAE000_17*)pLocal61->p70;
                        while (pLocal62)
                        {
                            void* pLocal63 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal61->p60, 1, pLocal62->n00);
                            if (pLocal63)
                            {
                                sub_0000000140CC0620(pArg1, pLocal63, nLocal48);
                                sub_0000000140BAF290((UNIT*)pLocal63, Object_140BC1490(&tLocal10));
                            }
                            pLocal62 = (Object_140BAE000_17*)pLocal62->p08;
                        }
                    }
                }
                int nLocal8 = 1;
                FreeBuffer(*(Buffer*)(&tLocal44));
                FreeBuffer(*(Buffer*)(&tLocal42));
                FreeBuffer(*(Buffer*)(&tLocal36));
                FreeBuffer(*(Buffer*)(&tLocal31));
                FreeBuffer(*(Buffer*)(&tLocal29));
                sub_0000000140BC1970(&tLocal10);
                return nLocal8;
            }
        }
    }
    int nLocal9 = 0;
    FreeBuffer(*(Buffer*)(&tLocal44));
    FreeBuffer(*(Buffer*)(&tLocal42));
    FreeBuffer(*(Buffer*)(&tLocal36));
    FreeBuffer(*(Buffer*)(&tLocal31));
    FreeBuffer(*(Buffer*)(&tLocal29));
    sub_0000000140BC1970(&tLocal10);
    return nLocal9;
}
