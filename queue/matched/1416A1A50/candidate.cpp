// The code of 0x0000000140F9EEF0 with other addresses and constants; the names are placeholders.
struct Object_1416A1A50;
struct Object_1416A1A50
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                      // 0x558
};

extern char g_0000000145FC27C0[];   // 0x0000000145FC27C0
float sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416A1A50
void sub_00000001416A1A50(void* pArg1)
{
    ((Object_1416A1A50*)pArg1)->p00 = g_0000000145FC27C0;
    sub_0000000140356920(&((Object_1416A1A50*)pArg1)->n558);
    sub_00000001415E6640(pArg1);
}
