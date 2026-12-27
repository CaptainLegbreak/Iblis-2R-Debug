// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct D2ClientStrc;
struct D2GameStrc;
struct Object_140CAB2E0;
struct ROOM;
struct UNIT;
struct Object_140B91C50;
struct Object_140B91C50_1;
struct Object_140B91C50_3;
struct Object_140B91C50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140B91C50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x31];
    void* pClientList;                  // 0x138
};
struct Object_140B91C50_3
{
    char _unk0x00[0x58];
    char n58;                           // 0x58
};

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0
bool StartsWith(void*, void*);   // 0x00000001403624E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B919E0(void*, void*, int, int, void*);   // 0x0000000140B919E0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void* GAME_GenerateUniqueMonster(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA8180
// iblis: differs the types here are placeholders, and the code is the same
void* MONSTERUNIQUE_SpawnRandomUnique(void*, void*, void*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B91C50
void sub_0000000140B91C50(void* pArg1, int nArg2)
{
    Object_140B91C50 tLocal1;
    tLocal1.n1C = 0;
    tLocal1.n20 = 1;
    tLocal1.n24 = 2;
    tLocal1.n28 = 3;
    tLocal1.n2C = 4;
    D2GameStrc* pLocal2 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal2)
    {
        Object_140B91C50_1 tLocal3;
        tLocal3.p10 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal2->pClientList, 0);
        if (tLocal3.p10)
        {
            tLocal1.n08 = UnitGetGameX((UNIT*)tLocal3.p10);
            tLocal1.n0C = UnitGetGameY((UNIT*)tLocal3.p10);
            tLocal3.n00 = tLocal1.n08;
            tLocal3.n04 = tLocal1.n0C;
            sub_0000000140B919E0(UnitGetRoom((UNIT*)tLocal3.p10), &tLocal3, 5, 256, &tLocal1);
            if (!tLocal1.p00)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Not enough room for spawning", 1);
                return;
            }
            int nLocal4 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[0]);
            if (nLocal4 < 0 || nLocal4 >= DataTablesGetMonsterCount(pLocal2->gameVersion))
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Invalid monster id", 1);
                return;
            }
            Object_140B91C50_3* pLocal5 = (Object_140B91C50_3*)sub_00000001403A85A0(pLocal2->gameVersion, (short)(*(unsigned short*)((char*)&nLocal4 + 0)));
            if (!pLocal5)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Monster has no stats", 1);
                return;
            }
            unsigned char nLocal6 = (unsigned char)StartsWith((void*)((long long*)pArg1)[1], (void*)"unique");
            unsigned char nLocal7 = (unsigned char)StartsWith((void*)((long long*)pArg1)[1], (void*)"super");
            unsigned char nLocal8 = (unsigned char)StartsWith((void*)((long long*)pArg1)[2], (void*)"true");
            if (nLocal6)
            {
                g_0000000149E92DE0 = MONSTERUNIQUE_SpawnRandomUnique(pLocal2, tLocal1.p00, 0, (short)(*(unsigned short*)((char*)&nLocal4 + 0)), 1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 4), 0, 0);
            }
            else
            {
                if (nLocal7)
                {
                    g_0000000149E92DE0 = GAME_GenerateUniqueMonster(pLocal2, tLocal1.p00, tLocal3.n00, tLocal3.n04, nLocal4, 0);
                }
                else
                {
                    tLocal3.n18 = 1;
                    if (pLocal5->n58 >= 0 && pLocal5->n58 < 16)
                    {
                        tLocal3.n18 = pLocal5->n58;
                    }
                    g_0000000149E92DE0 = sub_0000000140CA3EF0(pLocal2, tLocal1.p00, tLocal3.n00, tLocal3.n04, (short)(*(unsigned short*)((char*)&nLocal4 + 0)), tLocal3.n18, -1, 128);
                }
            }
            if (!g_0000000149E92DE0)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Failed to spawn monster", 1);
                return;
            }
            tLocal3.n08 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[3]);
            if (tLocal3.n08 > 0)
            {
                sub_0000000140BF28F0((UNIT*)g_0000000149E92DE0, tLocal3.n08, 1, 1);
                sub_0000000140BEF0B0((UNIT*)g_0000000149E92DE0, 0, tLocal3.n08, -1);
            }
            int nLocal9 = 4;
            for (; nLocal9 < nArg2; ++nLocal9)
            {
                tLocal1.n10 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[nLocal9]);
                void* pLocal10 = g_0000000149E92DE0;
                sub_0000000140CA9D20((Object_140CAB2E0*)pLocal2, (UNIT*)pLocal10, tLocal1.n10, 1);
            }
            if (nLocal8)
            {
                void* pLocal11 = CMNACCESS_GetMonsterUnk30((UNIT*)g_0000000149E92DE0);
                void* pLocal12 = g_0000000149E92DE0;
                sub_0000000140CC00A0(pLocal2, pLocal12, pLocal11, 1);
                sub_0000000140C9E540((UNIT*)g_0000000149E92DE0, 1, 1);
                tLocal1.n14 = UnitGetType((UNIT*)tLocal3.p10);
                tLocal1.n18 = UnitGetIdEx((UNIT*)tLocal3.p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Core\\DLLMain.cpp", 402);
                void* pLocal13 = g_0000000149E92DE0;
                sub_0000000140CC45A0(pLocal2, (UNIT*)pLocal13, tLocal1.n18, tLocal1.n14, 0, 0);
                EVENT_DeleteEvent((D2GameStrc*)pLocal2, (UNIT*)g_0000000149E92DE0, 2, 0);
            }
        }
    }
}
