// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2UnitStrc;
struct Object_140B2A8F0;
struct UNIT;
struct Object_140B2A8F0
{
    char _unk0x00[0x95];
    unsigned char n95;                      // 0x95
};

extern int g_0000000145CF5178[];   // 0x0000000145CF5178
int sub_00000001409159D0(D2UnitStrc*, int, int);   // 0x00000001409159D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void* sub_0000000140A489D0(void*);   // 0x0000000140A489D0
int sub_0000000140A4AF70(UNIT*);   // 0x0000000140A4AF70
int sub_0000000140B2A8C0(int);   // 0x0000000140B2A8C0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140B2A8F0
int sub_0000000140B2A8F0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return 0;
    if (sub_0000000140A3F7E0(pArg1) != 5)
        return 0;
    Object_140B2A8F0* pLocal1 = (Object_140B2A8F0*)sub_0000000140A489D0(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch (Byte(pLocal1->n95))
    {
    case Byte(0):
        return 0;
    case Byte(1):
        nLocal2 = sub_0000000140A4AF70(pArg1);
        nLocal6 = 0;
        for (; nLocal6 < 6; ++nLocal6)
        {
            int nLocal7 = nLocal6;
            if (nLocal7 == nLocal2)
                continue;
            if (nLocal7 > nLocal2)
                --nLocal7;
            if (nArg2 & 1 << nLocal6)
                sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal7], 0);
            else
                sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal7], 1);
        }
        break;
    case Byte(2):
        nLocal3 = sub_0000000140B2A8C0(nArg2) - 1;
        nLocal5 = 0;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal5], 0);
        }
        if (nLocal3 < 0)
        {
            DebugTrace((char const*)"WARNING: Invalid index in ITEMSRecalculateSetItemSpecificMods. See %s:%d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp", 144);
            break;
        }
        nLocal4 = nLocal3;
        for (; nLocal4 < 5; ++nLocal4)
        {
            sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal4], 1);
        }
    }
    return 1;
}
