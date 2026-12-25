// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140DCCB40;
struct UNIT;
struct Object_140DCCB40
{
    char _unk0x00[0xB0];
    short nB0;                              // 0xB0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
};

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140B2FF50(unsigned char);   // 0x0000000140B2FF50
void sub_0000000140B99CF0(int, void*, ...);   // 0x0000000140B99CF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140BE18C0(void*, void*, unsigned char);   // 0x0000000140BE18C0
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
void* sub_0000000140C831A0(void*);   // 0x0000000140C831A0
// iblis: differs the class name of a placeholder constructor is not the function's name
int ClientGetClassId(void*);   // 0x0000000140C83200
bool sub_0000000140C837D0(void*);   // 0x0000000140C837D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C840B0(void*);   // 0x0000000140C840B0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void sub_0000000140D9E110(void*, void*, int);   // 0x0000000140D9E110
void sub_0000000140DAFF50(void*, void*, unsigned char);   // 0x0000000140DAFF50
int sub_0000000140DC7590(void*, void*, void*);   // 0x0000000140DC7590
int sub_0000000140DCBD80(void*, void*, void*);   // 0x0000000140DCBD80
int sub_0000000140DCC3D0(void*, void*, void*);   // 0x0000000140DCC3D0
void sub_0000000140DED050(void*, void*, void*);   // 0x0000000140DED050

// 0x0000000140DCCB40
int sub_0000000140DCCB40(D2GameStrc* pArg1, void* pArg2, UNIT** pArg3, void* pArg4)
{
    sub_0000000140B99CF0(6, (void*)"[CLIENT]  PlayerCreate: %s", sub_0000000140C831A0(pArg2));
    sub_0000000140C840B0(pArg2);
    int nLocal1 = ClientGetClassId(pArg2);
    UNIT* pLocal2 = (UNIT*)sub_0000000140C98E50(0, nLocal1, 0, 0, pArg1, nullptr, 0, 0, 0, nullptr);
    sub_0000000140DCBD80(pArg1, pLocal2, pArg2);
    sub_0000000140DED050(pArg1, pLocal2, pArg2);
    bool bLocal3 = sub_0000000140C837D0(pArg2);
    sub_0000000140DAFF50(pArg1, pLocal2, bLocal3);
    sub_0000000140BE18C0(pLocal2, pArg1, bLocal3);
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pLocal2);
    pLocal4->nC8 = 0;
    pLocal4->nC4 = 0;
    if (!bLocal3)
    {
        int nLocal5 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB56);
        unsigned char nLocal6 = pArg1->nDataSet;
        Object_140DCCB40* pLocal7 = (Object_140DCCB40*)sub_000000014038E4C0(nLocal6, nLocal5);
        if (pLocal7 && pLocal7->nB0 && sub_00000001409D4A80(pLocal2, pLocal7->nB0, 0))
        {
            sub_0000000140BEF0B0(pLocal2, 0, pLocal7->nB0, -1);
            pLocal4->nC4 = pLocal7->nB0;
        }
    }
    if (Byte(pArg1->nDataSet) != Byte(1))
    {
        if (sub_0000000140336860())
        {
            int nLocal8 = sub_0000000140DC7590(pArg1, pArg2, pLocal2);
            if (nLocal8 != 0)
                return nLocal8;
        }
        if (sub_0000000140B2FF50(pArg1->nDataSet))
        {
            int nLocal9 = sub_0000000140DCC3D0(pArg1, pArg2, pLocal2);
            if (nLocal9 != 0)
                return nLocal9;
        }
    }
    sub_0000000140D9E110(pArg1, pLocal2, 1);
    *pArg3 = pLocal2;
    return 0;
}
