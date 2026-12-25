// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140615980;
struct Object_140615980_1;
struct Object_140615980_2;
struct UNIT;
struct Object_140615980_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140615980_1
{
    char _unk0x00[0x38];
};
struct Object_140615980
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x4C];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

float sub_0000000140369130();   // 0x0000000140369130
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void sub_00000001409F91E0(void*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140615980
int sub_0000000140615980(UNIT* pArg1, Object_140615980_2* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x51A), 0));
    if (!pArg1)
        return 0;
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType(pArg1) == 1)
    {
        Object_140615980* pLocal3 = (Object_140615980*)sub_00000001403A85A0(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x526));
        if (!pLocal3)
            return 0;
        switch (Byte(pLocal3->n1F8))
        {
        case Byte(1):
            if (pLocal1->dwAnimMode == 0 && sub_00000001409FB4E0(pArg1))
            {
                Object_140615980_1 tLocal4 = {};
                sub_0000000140611CB0(9, pLocal1, &tLocal4, 0);
            }
        }
    }
    int nLocal5 = 0;
    switch (pArg2->n04)
    {
    case 0:
        sub_00000001409F91E0(pArg1, sub_0000000140369130());
        break;
    case 1:
        nLocal5 = sub_00000001409FB4E0(pArg1);
        if (nLocal5 == 0)
            sub_00000001409F91E0(pArg1, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(pArg1))
        {
            pLocal1->nSeqCurrentFramePrecise = pLocal1->dwFrameCountPrecise - 256;
            pLocal1->n68 = 0;
            if (pLocal1->dwAnimMode == 0)
                sub_00000001409F4840(pArg1, 1);
        }
        else
            sub_00000001409F91E0(pArg1, sub_0000000140369130());
        break;
    case 3:
        pLocal1->nSeqCurrentFramePrecise = 256;
        pLocal1->n68 = 0;
    }
    return nLocal5;
}
