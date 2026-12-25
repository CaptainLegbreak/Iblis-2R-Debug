// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140E66500)(void*, void*, void*);
struct D2ItemsTxt;
struct Object_140E66500;
struct UNIT;
struct Object_140E66500
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x108];
    int n108;                               // 0x108
    char _unk0x10C[0x38];
    unsigned char n144;                     // 0x144
};

extern char g_0000000145D6F580[];   // 0x0000000145D6F580
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140E6E970(void*, void*);   // 0x0000000140E6E970
unsigned long long sub_0000000140E710D0(void*);   // 0x0000000140E710D0
// iblis: differs eight bytes of the result are used here

// 0x0000000140E66500
bool sub_0000000140E66500(Object_140E66500* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    if (ITEMSIsA(pArg3, 18) && StatsGetCurrentStat(pArg3, 70, 0) <= 0)
        return false;
    int* pLocal1 = (int*)sub_0000000140923BE0(pArg1->n106, pArg3);
    if (!pLocal1)
        return false;
    if (*pLocal1 < 0 || (unsigned long long)(long long)*pLocal1 >= sub_0000000140E710D0(g_0000000145D6F580))
        return false;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 918);
    unsigned char nLocal3 = pArg1->n106;
    bool bLocal4 = DATATBLS_GetItemsTxtRecord(nLocal3, nLocal2)->n144 != 255;
    if (bLocal4 != (pArg4 ? true : false))
        return false;
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 923);
    unsigned char nLocal6 = pArg1->n106;
    D2ItemsTxt* pLocal7 = DATATBLS_GetItemsTxtRecord(nLocal6, nLocal5);
    int nLocal8;
    if (pLocal7 && pLocal7->n108 != -1 && (nLocal8 = sub_0000000140AE77B0(pArg1->n106, pArg2, pArg3, pLocal7->n108)) == 0)
    {
        SUNIT_AttachSound(pArg2, 20, nullptr);
        return false;
    }
    return (*(Fn_140E66500*)sub_0000000140E6E970(g_0000000145D6F580, (void*)(long long)*pLocal1))(pArg1, pArg2, bLocal4 ? pArg4 : pArg3);
}
