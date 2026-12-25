// The code of 0x0000000140727BC0 with other addresses and constants; the names are placeholders.
extern char g_00000001490A42C8[];   // 0x00000001490A42C8
void sub_0000000144B08A60(void*);   // 0x0000000144B08A60
void sub_0000000144B0C300(void*);   // 0x0000000144B0C300
void sub_00000001403871B0(void*);   // 0x00000001403871B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000144B08AC0(void*);   // 0x0000000144B08AC0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_144B04D40
{
    const void* pVtable;                    // 0x00
    char _unk0x08[8];
    char a10[0x18];                        // 0x10
    char a28[0xE0];                        // 0x28
    char a108[0x28];                        // 0x108
};

// 0x0000000144B04D40
void sub_0000000144B04D40(Object_144B04D40* pThis)
{
    pThis->pVtable = g_00000001490A42C8;
    sub_0000000144B08A60(pThis->a108);
    sub_0000000144B0C300(pThis->a28);
    sub_00000001403871B0(pThis->a10);
    sub_0000000144B08AC0(pThis);
}
