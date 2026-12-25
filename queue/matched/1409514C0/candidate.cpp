// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_1409514C0;
struct Object_1409514C0_1;
struct Object_1409514C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409514C0_1
{
    void* _unk0x00[25];
};

void sub_000000014093F010(void*, void*, unsigned char);   // 0x000000014093F010
void sub_000000014094F950(void*);   // 0x000000014094F950
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001409514C0
void sub_00000001409514C0(Object_1409514C0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F010(pArg1->p00, (Object_1409514C0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F950(pArg1);
}
