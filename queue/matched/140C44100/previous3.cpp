// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0xFD];
    unsigned char n15D;                     // 0x15D
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
int sub_0000000140C37150(void*, void*, int, int);   // 0x0000000140C37150
// iblis: differs the types here are placeholders, and the code is the same
int MISSMODE_SrvDo_DamageUnitsOnLink(void*, void*, int);   // 0x0000000140C374A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C4F780(void*, void*);   // 0x0000000140C4F780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C44100
int sub_0000000140C44100(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1AFC);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = 1;
    int nLocal5 = *(unsigned char*)sub_0000000140C4F780(&nLocal4, &pLocal3->n15D);
    unsigned char nLocal6 = pLocal3->an5C[0] > 0 ? true : false;
    if (nLocal6)
        return MISSMODE_SrvDo_DamageUnitsOnLink(pArg1, pArg2, nLocal5);
    else
    {
        int nLocal7 = sub_0000000140AF13C0(pArg2);
        int nLocal8 = 1;
        int nLocal9 = *(int*)bcMax(&nLocal8, &nLocal7);
        return sub_0000000140C37150(pArg1, pArg2, nLocal5, nLocal9);
    }
}
