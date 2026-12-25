// The code of 0x0000000144823160 with other addresses and constants; the names are placeholders.
struct Object_143F71930;
struct Object_143F71930
{
    void* p00;                              // 0x00
    char _unk0x08[0xA0];
    unsigned char nA8;                      // 0xA8
};

extern char g_00000001489CD638[];   // 0x00000001489CD638
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void sub_00000001415B0190(void*);   // 0x00000001415B0190
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143F71930
void sub_0000000143F71930(Object_143F71930* pArg1)
{
    pArg1->p00 = g_00000001489CD638;
    sub_00000001415B67F0(&pArg1->nA8);
    sub_00000001415B0190(pArg1);
}
