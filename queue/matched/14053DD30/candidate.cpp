// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140548E50;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct ROOM;
struct UNIT;
struct Object_14053DD30;
struct Object_14053DD30_1;
struct Object_14053DD30_2;
struct Object_14053DD30
{
    int n00;                            // 0x00
};
struct Object_14053DD30_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14053DD30_2
{
    int n00;                            // 0x00
};

extern char g_0000000149DC7440[];   // 0x0000000149DC7440
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
bool sub_0000000140404390();   // 0x0000000140404390
void sProcessMonsterUnit(void*, int);   // 0x0000000140541DF0
void* sub_0000000140548E50(Object_140548E50**, void*);   // 0x0000000140548E50
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x000000014053DD30
void sub_000000014053DD30(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x10C1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x10C3);
    switch (nLocal1)
    {
    case 1:
    {
        if (nLocal2 < DataTablesGetMonsterCount(UnitGetGameVersion((UNIT const*)pArg1)))
        {
            void* pLocal4 = sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2);
            unsigned long long nLocal5 = (long long)nLocal3 << 2;
            ((Object_14053DD30*)((char*)pLocal4 + nLocal5))->n00 = 0;
            void* pLocal6 = &((Object_14053DD30_1*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->n50;
            unsigned long long nLocal7 = (long long)nLocal3 << 2;
            ((Object_14053DD30_2*)((char*)pLocal6 + nLocal7))->n00 = 0;
            int nLocal8 = 1;
            if (!UnitGetRoom((UNIT*)pArg1) || sub_0000000140404390())
            {
                nLocal8 = 0;
            }
            sProcessMonsterUnit(pArg1, nLocal8);
        }
    }
    }
}
