struct D2GameStrc;
struct Object_140D81690;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                 // 0x1B8
};

void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_0000000140C09B00(D2GameStrc*, int);   // 0x0000000140C09B00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D81690(Object_140D81690*, int);   // 0x0000000140D81690

// 0x0000000140B9BB80
void GAME_DeleteInactiveItems(D2GameStrc* pArg1)
{
    if (pArg1->nFrame % 1500 != 0)
        return;
    for (int nLocal1 = 0; nLocal1 < (int)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        sub_0000000140C09B00((D2GameStrc*)pArg1, nLocal1);
        sub_0000000140D81690((Object_140D81690*)pArg1, nLocal1);
    }
}
