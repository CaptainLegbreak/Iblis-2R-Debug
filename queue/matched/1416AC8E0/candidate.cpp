// The code of 0x0000000140F9EEF0 with other addresses and constants; the names are placeholders.
struct Object_1416AC8E0;
struct Object_1416AC8E0
{
    void* p00;                              // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                      // 0xB0
};

extern char g_0000000145FC5180[];   // 0x0000000145FC5180
float sub_0000000140743F90(void*);   // 0x0000000140743F90
void sub_00000001415B9C50(void*);   // 0x00000001415B9C50
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416AC8E0
void sub_00000001416AC8E0(void* pArg1)
{
    ((Object_1416AC8E0*)pArg1)->p00 = g_0000000145FC5180;
    sub_0000000140743F90(&((Object_1416AC8E0*)pArg1)->nB0);
    sub_00000001415B9C50(pArg1);
}
