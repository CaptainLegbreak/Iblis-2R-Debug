// The code of 0x000000014482CF50 with other addresses and constants; the names are placeholders.
struct Object_145323270;
struct Object_145323270
{
    void* p00;                              // 0x00
    char _unk0x08[0xB0];
    unsigned char nB8;                      // 0xB8
};

extern char g_00000001493CFAD0[];   // 0x00000001493CFAD0
void sub_0000000145323120(void*);   // 0x0000000145323120
void sub_000000014531DB20(void*);   // 0x000000014531DB20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145323270
void sub_0000000145323270(Object_145323270* pArg1)
{
    pArg1->p00 = g_00000001493CFAD0;
    sub_0000000145323120(&pArg1->nB8);
    sub_000000014531DB20(pArg1);
}
