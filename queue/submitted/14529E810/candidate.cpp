// The code of 0x0000000140727BC0 with other addresses and constants; the names are placeholders.
extern char g_00000001493BA958[];   // 0x00000001493BA958
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140886D90(void*);   // 0x0000000140886D90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145A588A0(void*);   // 0x0000000145A588A0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_14529E810
{
    const void* pVtable;                    // 0x00
    char a08[0x20];                        // 0x08
    char a28[0x28];                        // 0x28
    char a50[0x28];                        // 0x50
};

// 0x000000014529E810
void sub_000000014529E810(Object_14529E810* pThis)
{
    pThis->pVtable = g_00000001493BA958;
    sub_0000000140886B70(pThis->a50);
    sub_0000000140886B70(pThis->a28);
    sub_0000000140886D90(pThis->a08);
    sub_0000000145A588A0(pThis);
}
