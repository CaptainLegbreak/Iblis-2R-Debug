// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct ROOM;
struct UNIT;
struct Object_1405E0460;
struct Object_1405E0460_1;
struct Object_1405E0460_2;
struct Object_1405E0460_3;
struct Object_1405E0460_4;
struct Object_1405E0460_5;
struct Object_1405E0460_6;
struct Object_1405E0460_7;
struct Object_1405E0460_8;
struct Object_1405E0460
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1405E0460_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1405E0460_2
{
    long long _unk0x00[64];
};
struct Object_1405E0460_3
{
    void* _unk0x00[2];
};
struct Object_1405E0460_4
{
    void* _unk0x00[2];
};
struct Object_1405E0460_5
{
    void* _unk0x00[2];
};
struct Object_1405E0460_6
{
    void* _unk0x00[2];
};
struct Object_1405E0460_7
{
    void* _unk0x00[6];
};
struct Object_1405E0460_8
{
    long long _unk0x00[5];
};

extern char g_0000000149969DC0[];   // 0x0000000149969DC0
extern char g_0000000149E81030[];   // 0x0000000149E81030
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001405E4360(void*);   // 0x00000001405E4360
int sub_0000000140736280(int);   // 0x0000000140736280
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x00000001405E0460
void sub_00000001405E0460()
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1405E0460*)GetGlobalInitParams())->n9CF;
    unsigned char nLocal2 = sub_00000001409A5C40(nLocal1, RoomGetLevelID(UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00()))));
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < 31; ++nLocal3)
    {
        if (((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n00 == nLocal2)
        {
            int nLocal4 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal5 = sub_00000001404BA630();
            void* pLocal6;
            if (sub_00000001409A5180((void**)pLocal5, nLocal4, 13))
            {
                pLocal6 = (void*)"curr ";
            }
            else
            {
                pLocal6 = (void*)"not curr";
            }
            int nLocal7 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal8 = sub_00000001404BA630();
            void* pLocal9;
            if (sub_00000001409A5180((void**)pLocal8, nLocal7, 15))
            {
                pLocal9 = (void*)"prev ";
            }
            else
            {
                pLocal9 = (void*)"not prev";
            }
            int nLocal10 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal11 = sub_00000001404BA630();
            void* pLocal12;
            if (sub_00000001409A5180((void**)pLocal11, nLocal10, 1))
            {
                pLocal12 = (void*)"earned r";
            }
            else
            {
                pLocal12 = (void*)"not rew";
            }
            int nLocal13 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal14 = sub_00000001404BA630();
            Object_1405E0460_2 tLocal15;
            sub_0000000140367BA0(&tLocal15, (void*)"%s  %s  %s  %s  %s\n", ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].p10, sub_00000001409A5180((void**)pLocal14, nLocal13, 0) ? (void*)"comp" : (void*)"not comp", pLocal12, pLocal9, pLocal6);
            sub_00000001403361E0(&tLocal15, (void*)(unsigned long long)(unsigned int)sub_00000001405E4360(&tLocal15));
            int nLocal16 = 3;
            if (((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n08 != 37 && sub_0000000140736280(((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n08))
            {
                nLocal16 = 2;
            }
            void* pLocal17 = sub_00000001415BA5F0();
            Object_1405E0460_3 tLocal19;
            void* pLocal18 = &tLocal19;
            void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
            Object_1405E0460_4 tLocal22;
            void* pLocal21 = &tLocal22;
            void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
            Object_1405E0460_5 tLocal25;
            void* pLocal24 = &tLocal25;
            void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
            Object_1405E0460_6 tLocal28;
            void* pLocal27 = &tLocal28;
            void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
            Object_1405E0460_7 tLocal31;
            void* pLocal30 = &tLocal31;
            void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)g_0000000149E81030);
            unsigned char nLocal34;
            Object_1405E0460_8 tLocal33;
            String_143E5C680(&tLocal33, &tLocal15, (unsigned long long)Allocator_143E5C680(&nLocal34));
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal33, nLocal16, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
            FreeBuffer(*(Buffer*)(&tLocal33));
        }
    }
}
