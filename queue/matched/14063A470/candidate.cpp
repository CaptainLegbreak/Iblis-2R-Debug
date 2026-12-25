// The code of 0x000000014086CB50 with other addresses and constants; the names are placeholders.
struct Object_14063A470;
struct Object_14063A470_1;
struct Object_14063A470
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14063A470_1
{
    void* _unk0x00[19];
};

void sub_0000000140638630(void*, void*, unsigned char);   // 0x0000000140638630
void sub_000000014063A410(void*);   // 0x000000014063A410

// 0x000000014063A470
void sub_000000014063A470(Object_14063A470* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140638630(pArg1->p00, (Object_14063A470_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014063A410(pArg1);
}
