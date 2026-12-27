// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2TreasureClassItemStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2TreasureClassItemStrc
{
    char _unk0x00[0x8];
    unsigned short nItemId;             // 0x08
    char _unk0x0A[0x2];
    unsigned char nFlags;               // 0x0C
    unsigned char n0D;                      // 0x0D
};
struct D2ItemsTxt
{
    char _unk0x00[0x104];
    int n104;                               // 0x104
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
int sub_0000000140AE78B0(unsigned char, void*, int);   // 0x0000000140AE78B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C11280(void*, void*, void*, unsigned char);   // 0x0000000140C11280
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C15200(unsigned char);   // 0x0000000140C15200
bool sub_0000000140C15210(unsigned char, unsigned char);   // 0x0000000140C15210

// 0x0000000140C113E0
bool sub_0000000140C113E0(D2GameStrc* pArg1, D2TreasureClassItemStrc* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4 && pArg2->nFlags & 0x10)
        return false;
    if (pArg2->nFlags & 0x40)
    {
        if (pArg2->nFlags & 4)
        {
            void* pLocal1 = sub_0000000140A8EAC0(pArg1->gameVersion, pArg2->nItemId, 0);
            if (pLocal1 && !sub_0000000140C11280(pArg1, pLocal1, pArg3, nArg4))
                return false;
        }
        else if (!(pArg2->nFlags & 3) && sub_0000000140C15200(sub_0000000140C15210(pArg2->n0D, 4)))
        {
            D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(pArg1->gameVersion, pArg2->nItemId);
            if (pLocal2 && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3, pLocal2->n104))
                return false;
        }
    }
    return true;
}
