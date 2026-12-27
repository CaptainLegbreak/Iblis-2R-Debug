// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2CoordStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc;
struct Object_140B91830_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x31];
    void* pClientList;                  // 0x138
};
struct Object_140B91830_1
{
    void* _unk0x00[6];
};

extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern void* g_0000000149E92E08;   // 0x0000000149E92E08
extern char g_0000000149E92E10[];   // 0x0000000149E92E10
extern int g_0000000149E92E14;   // 0x0000000149E92E14
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B90F20(unsigned char, void*, void*);   // 0x0000000140B90F20
void* sub_0000000140B91170();   // 0x0000000140B91170
bool sub_0000000140B91580(ROOM*);   // 0x0000000140B91580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B93940(void*, void*);   // 0x0000000140B93940
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B91830
void sub_0000000140B91830(void* pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1->pClientList, 0);
        if (pLocal2)
        {
            sub_0000000140B90C40(pLocal1, (void*)"Searching for the preset...", 2);
            Object_140B91830_1 tLocal4;
            void* pLocal3 = &tLocal4;
            void* pLocal5 = sub_0000000140B93940(pLocal3, (void*)sub_0000000140B91580);
            void* pLocal6 = UnitGetRoom((UNIT*)pLocal2);
            unsigned char nLocal7 = pLocal1->gameVersion;
            sub_0000000140B90F20(nLocal7, pLocal6, pLocal5);
            if (g_0000000149E92E08)
            {
                int nLocal8 = GetCachedSizeX((UNIT*)pLocal2);
                void* pLocal9 = g_0000000149E92E08;
                g_0000000149E92E08 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal9, (D2CoordStrc*)g_0000000149E92E10, nLocal8, 0x1C09, 0);
            }
            if (g_0000000149E92E08 && PlayerTrackMovement_ValidateMove(pLocal1, pLocal2, g_0000000149E92E08, *(int*)g_0000000149E92E10, g_0000000149E92E14, 0, 0))
            {
                if (g_0000000149E90C48)
                {
                    sub_0000000140B90C40(pLocal1, (void*)"Forced preset into level.", 9);
                }
                sub_0000000140B90C40(pLocal1, (void*)"Warp to preset succeeded.", 2);
                return;
            }
            sub_0000000140B90C40(pLocal1, (void*)"Warp to preset failed.", 1);
        }
    }
}
