// The code of 0x0000000144823160 with other addresses and constants; the names are placeholders.
struct Object_143F56990;
struct Object_143F56990
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC8];
    unsigned char nBD0;                      // 0xBD0
};

extern char g_00000001489C8448[];   // 0x00000001489C8448
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143F554B0(void*);   // 0x0000000143F554B0

// 0x0000000143F56990
void sub_0000000143F56990(Object_143F56990* pArg1)
{
    pArg1->p00 = g_00000001489C8448;
    FreeBuffer(&pArg1->nBD0);
    sub_0000000143F554B0(pArg1);
}
