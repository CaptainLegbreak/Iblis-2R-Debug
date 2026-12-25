// The code of 0x000000014306CEE0 with other addresses and constants; the names are placeholders.
struct Object_14306CE70;
struct Object_14306CE70_1;
struct Object_14306CE70
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_14306CE70_1
{
    int _unk0x00[4];
};

extern char g_0000000147C774F8[];   // 0x0000000147C774F8
void sub_000000014306DC30(void*, void*);   // 0x000000014306DC30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014306CE70
void* sub_000000014306CE70(Object_14306CE70* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C774F8;
    *(Object_14306CE70_1*)(&pArg1->n38) = *(Object_14306CE70_1*)pArg3;
    return pArg1;
}
