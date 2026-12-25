// The code of 0x00000001405F1710 with other addresses and constants; the names are placeholders.
struct sub_0000000142EEDDD0_Entry
{
    char _unk0x00[0x138];
    int nField40;                           // 0x138
};

sub_0000000142EEDDD0_Entry* sub_0000000142EEDDD0(void* pObject);   // 0x0000000142EEDDD0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142ED5E60
int sub_0000000142ED5E60(void* pObject)
{
    if (sub_0000000142EEDDD0_Entry* pEntry = sub_0000000142EEDDD0(pObject))
    {
        return pEntry->nField40;
    }
    return 0;
}
