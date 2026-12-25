// The code of 0x0000000144823160 with other addresses and constants; the names are placeholders.
struct Object_143F779A0;
struct Object_143F779A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n170;                      // 0x170
};

extern char g_00000001489CE718[];   // 0x00000001489CE718
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000143F779A0
void sub_0000000143F779A0(Object_143F779A0* pArg1)
{
    pArg1->p00 = g_00000001489CE718;
    FreeBuffer(&pArg1->n170);
    sub_00000001415B5CC0(pArg1);
}
