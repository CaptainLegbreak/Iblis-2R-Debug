// The code of 0x0000000140727BC0 with other addresses and constants; the names are placeholders.
extern char g_00000001479BD410[];   // 0x00000001479BD410
void sub_0000000142C9D460(void*);   // 0x0000000142C9D460
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_142C9F4B0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[8];
    char a10[0x10];                        // 0x10
    char a20[8];                        // 0x20
    char a28[0x28];                        // 0x28
};

// 0x0000000142C9F4B0
void sub_0000000142C9F4B0(Object_142C9F4B0* pThis)
{
    pThis->pVtable = g_00000001479BD410;
    sub_0000000142C9D460(pThis->a28);
    sub_0000000142C9D520(pThis->a20);
    sub_0000000142B6E9B0(pThis->a10);
    sub_0000000142C9FEA0(pThis);
}
