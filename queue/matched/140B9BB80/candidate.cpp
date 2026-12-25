struct Object_140C09B00;
struct Object_140D81690;
struct Object_140B9BB80
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                 // 0x1B8
};

void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_0000000140C09B00(Object_140C09B00*, int);   // 0x0000000140C09B00
void sub_0000000140D81690(Object_140D81690*, int);   // 0x0000000140D81690

// 0x0000000140B9BB80
void GAME_DeleteInactiveItems(Object_140B9BB80* pArg1)
{
    if (pArg1->n170 % 1500 != 0)
        return;
    for (int nLocal1 = 0; nLocal1 < (int)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        sub_0000000140C09B00((Object_140C09B00*)pArg1, nLocal1);
        sub_0000000140D81690((Object_140D81690*)pArg1, nLocal1);
    }
}
