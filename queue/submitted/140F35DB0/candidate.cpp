// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140F35DB0;
struct Object_140F35DB0_1;
struct Object_140F35DB0_2;
struct Object_140F35DB0
{
    unsigned char n00;                  // 0x00
};
struct Object_140F35DB0_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F35DB0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x101];
    E8 nGameType;                       // 0x101
    char _unk0x102[0x4];
    unsigned char gameVersion;          // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140F35D40(D2GameStrc*, void*, void*);   // 0x0000000140F35D40

// 0x0000000140F35DB0
bool ACT3Q1_StatusFilterCallback(Object_140F35DB0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_140F35DB0* pArg5)
{
    if (!sub_00000001409A5180((void**)pArg4, 15, 0))
    {
        pArg5->n00 = 0;
        return true;
    }
    if (sub_00000001409A5180((void**)pArg4, 17, 0))
    {
        if (sub_00000001409A5180((void**)pArg4, 17, 13))
        {
            pArg5->n00 = 13;
        }
        else
        {
            pArg5->n00 = 11;
        }
        return true;
    }
    pArg5->n00 = 0;
    void* pLocal1 = sub_0000000140C08760((D2GameStrc*)pArg1->p08, pArg2, 0x20626262);
    if (pLocal1)
    {
        pArg5->n00 = 2;
        return true;
    }
    Object_140F35DB0_2* pLocal2 = (Object_140F35DB0_2*)(&pArg1->n20);
    unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
    if (nLocal3 != 0xFFFF)
    {
        pLocal2->n04 = 0;
        PARTY_IteratePartyMembers(pArg1->p08, nLocal3, (void*)sub_0000000140F35D40, 0);
        if (pLocal2->n04)
        {
            pArg5->n00 = 2;
            return true;
        }
    }
    if (!pArg1->n11)
    {
        return true;
    }
    if (pArg1->n14 <= 3)
    {
        pArg5->n00 = 1;
        if (pLocal2->n02 == 1 && !pLocal2->n08)
        {
            if (pArg1->p08->nGameType == (E8)3)
            {
                pArg5->n00 = 8;
            }
            else
            {
                pArg5->n00 = 9;
            }
            return true;
        }
    }
    else
    {
        pArg5->n00 = 12;
        void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
        if (pLocal4)
        {
            int nLocal5 = RoomGetLevelID(pLocal4);
            unsigned char nLocal6 = pArg1->p08->gameVersion;
            if (sub_00000001409A5C40(nLocal6, nLocal5) == 2 && pLocal2->n08)
            {
                pArg5->n00 = 1;
            }
        }
    }
    return true;
}
