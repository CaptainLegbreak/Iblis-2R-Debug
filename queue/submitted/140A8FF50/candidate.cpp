// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DataTablesStrc;
struct Element_1403A7050;
struct Object_140A8FF50_1;
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x17];
    void* hMonsterStatsIdx;             // 0xF70
};
struct Object_140A8FF50_1
{
    short n00;                          // 0x00
    char _unk0x02[0x30];
    short n32;                          // 0x32
    short n34;                          // 0x34
    char _unk0x36[0x2A];
    unsigned short n60;                 // 0x60
    char _unk0x62[0x23];
    unsigned char n85;                  // 0x85
    unsigned char n86;                  // 0x86
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0

// 0x0000000140A8FF50
void sub_0000000140A8FF50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_00000001403A9670(&pLocal1->nF58); ++nLocal2)
    {
        short nLocal3 = ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n32;
        if (nLocal3 < 0)
        {
            ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n32 = nLocal3;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        short nLocal6 = nLocal3;
        do
        {
            if (((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n32 != nLocal3)
            {
                DebugTrace("BaseId/NextInClass chain -- unexpected baseid for monster '%s' (%d)", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00);
            }
            if ((long long)nLocal6 == nLocal2)
            {
                nLocal4 = 1;
                ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n86 = *(unsigned char*)((char*)&nLocal5 + 0);
            }
            ++nLocal5;
            if (nLocal6 == ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n34)
            {
                DebugTrace("BaseId/NextInClass chain -- monster '%s' (%d) pointing to itself", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00);
                break;
            }
            nLocal6 = ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n34;
            if (nLocal5 > 255)
            {
                DebugTrace("BaseId/NextInClass chain exceeded 255 entries at monster '%s' (%d)", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal6))->n00);
                break;
            }
        } while (nLocal6 >= 0);
        if (!nLocal4)
        {
            DebugTrace("BaseId/NextInClass monster '%s' (%d) not found in chain", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n00);
        }
        ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n85 = *(unsigned char*)((char*)&nLocal5 + 0);
        ((Object_140A8FF50_1*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n60 = 0x7FFF;
    }
}
