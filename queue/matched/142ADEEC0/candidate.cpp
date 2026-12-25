// The code of 0x0000000143CC3B90 with other addresses and constants; the names are placeholders.
struct LootFilterString;
struct Object_142ADEEC0;
struct Object_142ADEEC0
{
    char _unk0x00[0x139388];
    unsigned char n139388;                      // 0x139388
};

LootFilterString* sub_00000001431EA7F0(LootFilterString*, LootFilterString const*);   // 0x00000001431EA7F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142AD8BA0(void*);   // 0x0000000142AD8BA0

// 0x0000000142ADEEC0
void* sub_0000000142ADEEC0(Object_142ADEEC0* pArg1, LootFilterString* pArg2)
{
    LootFilterString* pLocal1 = (LootFilterString*)sub_0000000142AD8BA0(&pArg1->n139388);
    return sub_00000001431EA7F0(pLocal1, (LootFilterString const*)pArg2);
}
