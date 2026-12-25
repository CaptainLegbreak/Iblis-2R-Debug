// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141459CC0;
struct Object_141459E00;
struct Object_14145A000;
struct Object_14145A000_1;
struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C330;
struct Object_14145C330_1;
struct ROOM;
struct UNIT;
struct Object_14145C470;
struct Object_14145C470_1;
struct Object_14145C470_2;
struct Object_14145C470_3;
struct Object_14145C470_4;
#pragma pack(push, 1)
struct Object_14145C470
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned short n11;                 // 0x11
    unsigned char n13;                  // 0x13
    int _unk0x14;
    void* _unk0x18[14];
};
#pragma pack(pop)
struct Object_14145C470_1
{
    void* p00;                          // 0x00
    long long a08[19];
};
struct Object_14145C470_2
{
    Object_14145C470_3* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14145C470_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xEEC7];
    unsigned char nEED0;                // 0xEED0
};
struct Object_14145C470_4
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};

struct Object_1412F19A0
{
    ~Object_1412F19A0();   // 0x000000014145C230
    void* _unk0x00[1];
};
extern short g_0000000145ECF6AC;   // 0x0000000145ECF6AC
void* sub_0000000140339760(void*);   // 0x0000000140339760
int RoomGetLevelID(void*);   // 0x000000014090C630
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000141459CC0(void*, Object_141459CC0*);   // 0x0000000141459CC0
void sub_0000000141459E00(void*, Object_141459E00*);   // 0x0000000141459E00
bool sub_000000014145A000(Object_14145A000_1*, Object_14145A000*);   // 0x000000014145A000
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260
bool sub_000000014145C330(Object_14145C330*, Object_14145C330_1*);   // 0x000000014145C330
void sub_000000014145D200(void*, void*);   // 0x000000014145D200

// 0x000000014145C470
void sub_000000014145C470(Object_14145C470_2* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        Object_14145C470_4* pLocal2 = (Object_14145C470_4*)((long long*)pArg2)[nLocal1];
        while (pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Debug\\UnitBrowser.cpp", 447);
            int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Debug\\UnitBrowser.cpp", 448);
            int nLocal5 = UnitGetType((UNIT*)pLocal2);
            int nLocal6 = 0;
            void* pLocal7 = UnitGetRoom((UNIT*)pLocal2);
            if (pLocal7)
            {
                nLocal6 = RoomGetLevelID(pLocal7);
            }
            Object_14145C470 tLocal8;
            tLocal8.n00 = -1;
            tLocal8.n04 = 6;
            tLocal8.n08 = 0;
            tLocal8.n0C = 0;
            tLocal8.n10 = 0;
            tLocal8.n11 = (unsigned short)g_0000000145ECF6AC;
            __stosb((unsigned char*)(&tLocal8.n13), 0, 126);
            Object_14145C470_1 tLocal9;
            sub_0000000140339760(&tLocal9.a08);
            tLocal8.n00 = nLocal3;
            tLocal8.n04 = nLocal5;
            tLocal8.n08 = nLocal6;
            tLocal8.n0C = nLocal4;
            tLocal8.n10 = nArg3;
            void* pLocal10 = pArg1->p00;
            sub_0000000141459CC0(pLocal10, (Object_141459CC0*)(&tLocal8));
            void* pLocal11 = pArg1->p00;
            sub_0000000141459E00(pLocal11, (Object_141459E00*)(&tLocal8));
            void* pLocal12 = pArg1->p00;
            if (sub_000000014145A000((Object_14145A000_1*)pLocal12, (Object_14145A000*)(&tLocal8)))
            {
                void* pLocal13 = &pArg1->p00->n08;
                sub_000000014145D200(pLocal13, &tLocal8);
                if (sub_000000014145C330((Object_14145C330*)(&tLocal8), (Object_14145C330_1*)pArg1->p08))
                {
                    sub_000000014145C260((Object_14145C260*)(&pArg1->p00->nEED0), (Object_14145C260_1*)(&tLocal8));
                }
            }
            pLocal2 = (Object_14145C470_4*)pLocal2->p158;
            ((Object_1412F19A0*)(&tLocal8))->Object_1412F19A0::~Object_1412F19A0();
        }
    }
}
