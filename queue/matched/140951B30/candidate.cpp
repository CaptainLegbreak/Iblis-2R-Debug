// The code of 0x00000001406B0700 with other addresses and constants; the names are placeholders.
struct Object_140951B30;
struct Object_140951B30_1;
struct Object_140951B30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951B30_1
{
    char _unk0x00[0x22];
};

void sub_000000014093F250(void*, void*, unsigned char);   // 0x000000014093F250
void sub_0000000140950010(void*);   // 0x0000000140950010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140951B30
void sub_0000000140951B30(Object_140951B30* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F250(pArg1->p00, (Object_140951B30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950010(pArg1);
}
