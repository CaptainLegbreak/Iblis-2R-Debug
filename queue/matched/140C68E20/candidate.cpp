// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B10880;
struct Object_140C72540;
struct UNIT;
struct Object_140C68E20;
struct Object_140C68E20_1;
struct Object_140C68E20_2;
struct Object_140C68E20_3;
struct Object_140C68E20_4;
struct Object_140C68E20_5;
struct Object_140C68E20_6;
struct Object_140C68E20_4
{
    long long _unk0x00[16];
};
struct Object_140C68E20
{
    void* p00;                          // 0x00
    char _unk0x08[0x74];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    char _unk0x7E[0x131A];
    Object_140C68E20_4 a1398[16];
    long long a1B98[10];
    unsigned char n1BE8;                // 0x1BE8
    char _unk0x1BE9[0x7F];
    long long a1C68[3];
    unsigned short n1C80;               // 0x1C80
};
struct Object_140C68E20_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x11B];
};
struct Object_140C68E20_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C68E20_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C68E20_6
{
    long long _unk0x00[16];
};
struct Object_140C68E20_5
{
    char _unk0x00[0x1398];
    Object_140C68E20_6 a1398[17];
    char _unk0x1C18[0x68];
    unsigned short n1C80;               // 0x1C80
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
bool sub_0000000140C72540(Object_140C72540*, void*, unsigned char);   // 0x0000000140C72540
void* sub_0000000140C725B0(void*);   // 0x0000000140C725B0
void* sub_0000000140C72640(void*);   // 0x0000000140C72640
void* sub_0000000140C729E0(void*, void*);   // 0x0000000140C729E0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C68E20
bool sub_0000000140C68E20(Object_140C68E20* pArg1, Object_140C68E20_5* pArg2, unsigned char nArg3)
{
    if (!sub_0000000140A716B0((UNIT*)pArg1->p00, (UNIT*)pArg1->a1B98[4], (UNIT*)pArg1->a1B98[3], 5))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because unit could not carry items in both arms.");
        return false;
    }
    if (!sub_0000000140A716B0((UNIT*)pArg1->p00, (UNIT*)pArg1->a1C68[1], (UNIT*)pArg1->a1C68[0], 12))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because unit could not carry items in weapon swap arms.");
        return false;
    }
    if (UnitGetType((UNIT*)pArg1->p00) || StatsGetState((UNIT*)pArg1->p00, 7) || StatsGetState((UNIT*)pArg1->p00, 186))
    {
        return true;
    }
    Object_140C68E20_1 tLocal1;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)pArg1->p00), pArg1->a1B98[7] ? sub_00000001409F8A90((UNIT*)pArg1->a1B98[7]) : 2, 0, (Object_140B10880*)(&tLocal1));
    Object_140C68E20_2 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    void* pLocal5 = sub_0000000140C72640(&pArg1->n1BE8);
    void* pLocal6 = sub_0000000140C729E0(sub_0000000140C725B0(&pArg1->n1BE8), &((Object_140C68E20_3*)((unsigned long long)(unsigned int)tLocal1.n04))->n00);
    if (sub_0000000140C72540((Object_140C72540*)pLocal6, pLocal5, nLocal4))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because player had items in invalid belt slots.");
        return false;
    }
    if (!nArg3)
    {
        unsigned char nLocal7 = 0;
        unsigned char nLocal8 = 1;
        unsigned int nLocal9 = 0;
        for (; (!nLocal7 || nLocal8) && nLocal9 < (unsigned int)pArg1->n7C; ++nLocal9)
        {
            unsigned int nLocal10 = 0;
            for (; (!nLocal7 || nLocal8) && nLocal10 < (unsigned int)pArg1->n7D; ++nLocal10)
            {
                if (((long long*)(&pArg1->a1398[nLocal9]))[nLocal10] != ((long long*)(&pArg2->a1398[nLocal9]))[nLocal10])
                {
                    nLocal7 = 1;
                }
                if (((long long*)(&pArg1->a1398[nLocal9]))[nLocal10])
                {
                    nLocal8 = 0;
                }
            }
        }
        if (!pArg1->n1C80 && ((!pArg2->n1C80 && nLocal7) || (!nLocal8 && pArg2->n1C80)))
        {
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because player cube changed but player does not have access. cubes: %u, cubeChanged: %u, other: %u, cubeEmpty: %u", pArg1->n1C80, (unsigned char)nLocal7, (unsigned short)pArg2->n1C80, nLocal8);
            return false;
        }
    }
    return true;
}
