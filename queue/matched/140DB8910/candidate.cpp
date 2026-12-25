// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140DB8910;
struct Object_140DB8910_1;
struct UNIT;
struct Object_140DB8910_1
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_140DB8910
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140DB8910
bool sub_0000000140DB8910(UNIT* pArg1, int* pArg2)
{
    Object_140DB8910 tLocal2;
    Object_140DB8910_1 tLocal3;
    for (int nLocal1 = 1; nLocal1 < 13; ++nLocal1)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x847), nLocal1);
        tLocal3.an00[nLocal1 - 1] = pLocal4 ? UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x848) : -1;
        tLocal2.an00[nLocal1 - 1] = pLocal4 ? sub_0000000140A42910(pLocal4, pArg1, 0, nullptr, nullptr, nullptr, 0) ? true : false : false;
    }
    bool bLocal5 = (pArg2[11] == tLocal3.an00[4] || tLocal3.an00[4] == -1) && (pArg2[10] == tLocal3.an00[3] || tLocal3.an00[3] == -1);
    bool bLocal6 = (pArg2[4] == tLocal3.an00[11] || tLocal3.an00[11] == -1) && (pArg2[3] == tLocal3.an00[10] || tLocal3.an00[10] == -1);
    bool bLocal7 = (pArg2[11] == tLocal3.an00[11] || tLocal3.an00[11] == -1) && (pArg2[10] == tLocal3.an00[10] || tLocal3.an00[10] == -1);
    if (!bLocal6 && !bLocal7)
        return false;
    for (int nLocal8 = 1; nLocal8 < 11; ++nLocal8)
    {
        if (tLocal3.an00[nLocal8 - 1] == -1)
            continue;
        if (tLocal3.an00[nLocal8 - 1] == pArg2[nLocal8 - 1])
            continue;
        if (tLocal2.an00[nLocal8 - 1])
            continue;
        if ((nLocal8 == 5 || nLocal8 == 4) && bLocal5)
            continue;
        return false;
    }
    return true;
}
