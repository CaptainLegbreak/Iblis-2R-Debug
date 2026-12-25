// The code of 0x0000000140727BC0 with other addresses and constants; the names are placeholders.
extern char g_0000000148120F80[];   // 0x0000000148120F80
void sub_00000001431D7AF0(void*);   // 0x00000001431D7AF0
float sub_0000000141AAEF40(void*);   // 0x0000000141AAEF40
void sub_00000001431D7C60(void*);   // 0x00000001431D7C60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143189560(void*);   // 0x0000000143189560
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_1431D5620
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x1B8];
    char a1C0[0x18];                        // 0x1C0
    char a1D8[0x10];                        // 0x1D8
    char a1E8[0x28];                        // 0x1E8
};

// 0x00000001431D5620
void sub_00000001431D5620(Object_1431D5620* pThis)
{
    pThis->pVtable = g_0000000148120F80;
    sub_00000001431D7AF0(pThis->a1E8);
    sub_0000000141AAEF40(pThis->a1D8);
    sub_00000001431D7C60(pThis->a1C0);
    sub_0000000143189560(pThis);
}
