// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140ECF4B0;
struct Object_140ECF4B0_1;
struct Object_140ECF4B0_2;
struct Object_140ECF4B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char a18[1];
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
};
struct Object_140ECF4B0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140ECF4B0_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FBDE0(UNIT*, int, int);   // 0x00000001409FBDE0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140EB2C20(unsigned char, int, ROOM*, int, int, int);   // 0x0000000140EB2C20

// 0x0000000140ECF4B0
int sub_0000000140ECF4B0(Object_140ECF4B0_1* pArg1, void* pArg2, void* pArg3, Object_140ECF4B0_2* pArg4)
{
    int nLocal1 = UnitGetGameY((UNIT*)pArg3);
    int nLocal2 = UnitGetGameX((UNIT*)pArg3);
    unsigned char nLocal3 = (unsigned char)sub_00000001409FBDE0((UNIT*)pArg2, nLocal2, nLocal1);
    nLocal3 = (unsigned char)sub_0000000140ADBB00(nLocal3);
    Object_140ECF4B0 tLocal4;
    *(unsigned char*)((char*)&tLocal4 + 24) = 6;
    tLocal4.n19 = 4;
    tLocal4.n1A = 2;
    tLocal4.n1B = 2;
    tLocal4.n1C = 2;
    tLocal4.n1D = 0;
    tLocal4.n1E = 6;
    tLocal4.n1F = 6;
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        nLocal3 = (unsigned char)(nLocal3 % 8);
        sub_0000000140ADBB40(tLocal4.a18[(unsigned int)nLocal3], (int*)(&tLocal4), &tLocal4.n04);
        int nLocal6 = UnitGetGameX((UNIT*)pArg2) + tLocal4.n00 * 3;
        int nLocal7 = UnitGetGameY((UNIT*)pArg2) + tLocal4.n04 * 3;
        tLocal4.n08 = sub_0000000140ADECE0(pArg1->n106, 298);
        if ((short)pArg4->a1C4[0] >= 0)
        {
            tLocal4.p10 = UnitGetRoom((UNIT*)pArg2);
            unsigned char nLocal8 = pArg1->n106;
            if (sub_0000000140EB2C20(nLocal8, tLocal4.n08, (ROOM*)tLocal4.p10, nLocal6, nLocal7, 0))
            {
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg4->a1D4[0], (short)pArg4->a1C4[0], 0, nLocal6, nLocal7, 0);
                return 1;
            }
        }
        ++nLocal3;
    }
    return 0;
}
