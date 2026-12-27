// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C23980;
struct Object_140C23980_1;
struct Object_140C293B0;
struct UNIT;
struct Object_140C23980_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140C23980
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140C293B0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140924B70(unsigned char, int, int);   // 0x0000000140924B70
int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void sub_0000000140C293B0(Object_140C293B0*, UNIT*, int, int);   // 0x0000000140C293B0
void sub_0000000140C29AB0(void*, void*, void*, int, int);   // 0x0000000140C29AB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0

// 0x0000000140C23980
void sub_0000000140C23980(Object_140C293B0* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    if (nArg3 <= nLocal1)
        return;
    if (!UnitGetType(pArg2))
    {
        int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x11D2);
        unsigned int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
        unsigned int nLocal4 = sub_0000000140924B70(pArg1->n106, nLocal2, nArg3);
        if (nLocal4 <= nLocal3)
            return;
        sub_0000000140C293B0(pArg1, pArg2, nLocal1, nLocal4 - nLocal3);
        return;
    }
    UNIT* pLocal5 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal5 || UnitGetType(pLocal5))
        return;
    if (nLocal1 >= sub_0000000140924C10(pArg1->n106, 0))
        return;
    Object_140C23980* pLocal6 = (Object_140C23980*)sub_0000000140D772D0(pLocal5, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x11EA));
    if (!pLocal6)
        return;
    int nLocal7 = pLocal6->n08;
    Object_140C23980_1* pLocal8 = (Object_140C23980_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal7, nLocal1);
    if (!pLocal8)
        return;
    int nLocal9 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
    int nLocal10 = sub_0000000140B007E0(nArg3, pLocal8->n20);
    int nLocal11 = (int)(long long)((float)(unsigned int)(nLocal10 - nLocal9) / 2.0f + 0.5f);
    sub_0000000140C29AB0(pArg1, pLocal5, pArg2, nLocal1, nLocal11);
}
