// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406A07B0_1;
struct Object_140B2B6B0;
struct ROOM;
struct UNIT;
struct Object_1406A1920;
struct Object_1406A1920_1;
struct Object_1406A1920_2;
struct Object_1406A1920_3;
struct Object_1406A1920_4;
struct Object_1406A1920_5;
struct Object_1406A1920
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1406A1920_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1406A1920_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x23];
    unsigned char n28;                  // 0x28
};
struct Object_1406A1920_3
{
    int n00;                            // 0x00
};
struct Object_1406A1920_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
};
struct Object_1406A1920_5
{
    unsigned char n00;                  // 0x00
};

struct D2Array_1406A36D0
{
    int& operator[](unsigned long long);   // 0x00000001406A36D0
    void* _unk0x00[1];
};
extern void* g_0000000149E89BA8;   // 0x0000000149E89BA8
extern int g_0000000149E89BB4;   // 0x0000000149E89BB4
extern Object_1406A07B0_1 g_0000000149E89BC0[];   // 0x0000000149E89BC0
extern char g_0000000149E89C08[];   // 0x0000000149E89C08
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001406A3670(void*, void*);   // 0x00000001406A3670
void* sub_00000001406A3730(void*, void*);   // 0x00000001406A3730
int sub_00000001406A45E0(void*);   // 0x00000001406A45E0
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
int sub_0000000140B2B620(unsigned char, int, unsigned short*);   // 0x0000000140B2B620
int sub_0000000140B2B6B0(unsigned char, unsigned short, Object_140B2B6B0*);   // 0x0000000140B2B6B0

// 0x00000001406A1920
void sub_00000001406A1920(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1406A1920*)GetGlobalInitParams())->n9CF;
    g_0000000149E89BB4 = 0;
    int nLocal2 = RoomGetLevelID(UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00())));
    int nLocal3 = 0;
    for (; nLocal3 < 9; ++nLocal3)
    {
        ((Object_1406A1920_1*)g_0000000149E89BC0)[nLocal3].n00 = 0;
        ((Object_1406A1920_1*)g_0000000149E89BC0)[nLocal3].n04 = 0;
    }
    if (nArg2 > sub_00000001406A45E0(g_0000000149E89C08))
    {
        return;
    }
    if (!((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n00)
    {
        ((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n00 = 1;
        nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            void* pLocal4 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n04;
            Object_1406A1920_4 tLocal5;
            if (sub_0000000140B2B620(nLocal1, ((Object_1406A1920_3*)&((D2Array_1406A36D0*)pLocal4)->operator[]((long long)nLocal3))->n00, (unsigned short*)(&tLocal5)))
            {
                void* pLocal6 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
                if (((Object_1406A1920_5*)sub_00000001406A3670(pLocal6, (void*)(long long)nLocal3))->n00 == 255)
                {
                    void* pLocal7 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
                    ((Object_1406A1920_5*)sub_00000001406A3670(pLocal7, (void*)(long long)nLocal3))->n00 = tLocal5.n00;
                }
            }
        }
    }
    int nLocal8 = 0;
    for (; nLocal8 < 9; ++nLocal8)
    {
        void* pLocal9 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
        unsigned short nLocal10 = (unsigned short)((Object_1406A1920_5*)sub_00000001406A3670(pLocal9, (void*)(long long)nLocal8))->n00;
        if (nLocal10 == 255)
        {
            continue;
        }
        if (WaypointRecordTestFlag(g_0000000149E89BA8, nLocal10))
        {
            int nLocal11;
            if (sub_0000000140B2B6B0(nLocal1, nLocal10, (Object_140B2B6B0*)(&nLocal11)))
            {
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n00 = nLocal11;
                if (nLocal2 != nLocal11)
                {
                    ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 1;
                }
                else
                {
                    ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 0;
                }
                ++g_0000000149E89BB4;
            }
        }
        else
        {
            int nLocal12;
            if (sub_0000000140B2B6B0(nLocal1, nLocal10, (Object_140B2B6B0*)(&nLocal12)))
            {
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n00 = nLocal12;
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 0;
                ++g_0000000149E89BB4;
            }
        }
    }
}
