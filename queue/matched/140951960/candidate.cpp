// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_140951960;
struct Object_140951960_1;
struct Object_140951960
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951960_1
{
    void* _unk0x00[0x5E];
};

void sub_000000014093F1B0(void*, void*, unsigned char);   // 0x000000014093F1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014094FE30(void*);   // 0x000000014094FE30

// 0x0000000140951960
void sub_0000000140951960(Object_140951960* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F1B0(pArg1->p00, (Object_140951960_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FE30(pArg1);
}
