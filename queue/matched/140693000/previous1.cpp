// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140693000;
struct UNIT;
struct Object_140693000
{
    char _unk0x00[0x11F];
    unsigned char n11F;                     // 0x11F
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
};

void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_000000014039F580(void*, int);   // 0x000000014039F580
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_0000000140468A20(void*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
int sub_0000000140468ED0(void*);   // 0x0000000140468ED0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F53D0(void*, void*);   // 0x00000001409F53D0
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620

// 0x0000000140693000
void sub_0000000140693000(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    sub_000000014039F370(pArg1);
    void* pLocal2;
    if (sub_0000000140A80620(pArg1, 4))
    {
        D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
        unsigned char nLocal4 = sub_0000000140491090(pLocal3, 256);
        unsigned char nLocal5 = sub_0000000140491090(pLocal3, 256);
        unsigned char nLocal6 = sub_0000000140491090(pLocal3, 256);
        pLocal2 = sub_0000000140468A20(pArg1, 0, 7, 255, nLocal6, nLocal5, nLocal4);
    }
    else
    {
        Object_140693000* pLocal7 = (Object_140693000*)sub_00000001403A83B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 219));
        if (!pLocal7)
            return;
        pLocal2 = sub_0000000140468A20(pArg1, 0, 7, 255, pLocal7->n11F, pLocal7->n120, pLocal7->n121);
    }
    sub_00000001409F53D0(pArg1, pLocal2);
    sub_000000014039F580(pArg1, sub_0000000140468ED0(pLocal2));
}
