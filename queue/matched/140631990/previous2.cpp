// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Item_14011C0A0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140631990;
struct Object_140631990
{
    char _unk0x00[0x36];
    short n36;                          // 0x36
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70

// 0x0000000140631990
void sub_0000000140631990(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140631990* pLocal2 = (Object_140631990*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2061));
    if (!pLocal2)
    {
        return;
    }
    if (pLocal2->n36 < 0)
    {
        return;
    }
    switch ((long long)sub_00000001404AFE40((UNIT*)pArg1, pLocal2->n36))
    {
    case 0:
    {
        int nLocal3 = 0;
        if (sub_0000000140AF4A70(pArg1))
        {
            nLocal3 |= 3;
        }
        sub_0000000140601530(pLocal2->n36, (UNIT*)pArg1, 0, nLocal3, 0);
    }
    }
}
