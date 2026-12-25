// The code of 0x00000001448067D0 with other addresses and constants; the names are placeholders.
struct Object_141602180;
struct Object_141602180
{
    void* p00;                              // 0x00
    char _unk0x08[0xD8];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x137];
    unsigned char n218;                      // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                      // 0x250
};

extern char g_0000000145FA9C28[];   // 0x0000000145FA9C28
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408DBCB0(void*);   // 0x00000001408DBCB0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141602180
void sub_0000000141602180(Object_141602180* pArg1)
{
    pArg1->p00 = g_0000000145FA9C28;
    FreeBuffer(&pArg1->n250);
    FreeBuffer(&pArg1->n218);
    sub_0000000140356B90(&pArg1->nE0);
    sub_00000001408DBCB0(pArg1);
}
