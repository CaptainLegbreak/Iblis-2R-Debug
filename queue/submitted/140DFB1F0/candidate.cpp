// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140DF5870(void*, void*, void*);   // 0x0000000140DF5870
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DFB1F0
bool sub_0000000140DFB1F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    if (pArg3)
    {
        sub_0000000140A43DE0(pArg3, 0);
        sub_0000000140DF5870(pArg1, pArg3, nullptr);
        ItemSetFlags(pArg3, 16, 0);
        int nLocal2;
        int nLocal3;
        if (sub_0000000140A6B630(pArg4, pArg3, sub_00000001409F8DC0(pArg2, 0, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0), &nLocal2, &nLocal3, 0))
        {
            UNITS_ChangeAnimMode(pArg3, 0);
            sub_0000000140A3F3F0(pArg3, 0);
            int nLocal4 = sub_00000001409F8DC0(pArg2, 0, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
            int nLocal5 = nLocal3;
            int nLocal6 = nLocal2;
            bLocal1 = INVENTORY_PlaceItemAtInventoryPage(pArg4, pArg3, nLocal6, nLocal5, nLocal4, 0, 0) ? true : false;
        }
        if (!bLocal1)
            ITEMS_RemoveFromAllPlayers(pArg1, pArg3);
    }
    return bLocal1;
}
