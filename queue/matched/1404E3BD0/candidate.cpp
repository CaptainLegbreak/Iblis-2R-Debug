// The code of 0x0000000144B254C0 with other addresses and constants; the names are placeholders.
struct Object_1404E3BD0;
struct Object_1404E3BD0
{
    char _unk0x00[0x6];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149961528[];   // 0x0000000149961528
void sub_00000001404DC0F0(void*, void*);   // 0x00000001404DC0F0

// 0x00000001404E3BD0
void sub_00000001404E3BD0(Object_1404E3BD0** pArg1, ...)
{
    sub_00000001404DC0F0(g_0000000149961528, &(*pArg1)->n08);
}
