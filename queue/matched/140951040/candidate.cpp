// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_140951040;
struct Object_140951040_1;
struct Object_140951040
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951040_1
{
    void* _unk0x00[42];
};

void sub_000000014093EE30(void*, void*, unsigned char);   // 0x000000014093EE30
void sub_000000014094F470(void*);   // 0x000000014094F470
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140951040
void sub_0000000140951040(Object_140951040* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EE30(pArg1->p00, (Object_140951040_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F470(pArg1);
}
