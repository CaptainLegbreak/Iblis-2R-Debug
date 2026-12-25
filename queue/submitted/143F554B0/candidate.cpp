// The code of 0x0000000144823160 with other addresses and constants; the names are placeholders.
struct Object_143F554B0;
struct Object_143F554B0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB88];
    unsigned char nB90;                      // 0xB90
};

extern char g_00000001489C8050[];   // 0x00000001489C8050
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140743EA0(void*);   // 0x0000000140743EA0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143F554B0
void sub_0000000143F554B0(Object_143F554B0* pArg1)
{
    pArg1->p00 = g_00000001489C8050;
    FreeBuffer(&pArg1->nB90);
    sub_0000000140743EA0(pArg1);
}
