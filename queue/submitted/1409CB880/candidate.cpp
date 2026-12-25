// The code of 0x00000001409CB920 with other addresses and constants; the names are placeholders.
struct Object_1409CB880;
struct Object_1409CB880_1;
struct Object_1409CB880
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB880_1
{
    void* _unk0x00[0x5E];
};

void sub_000000014093F1B0(void*, void*, unsigned char);   // 0x000000014093F1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409BF910(void*, void*, void*, unsigned char);   // 0x00000001409BF910
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014094FE30(void*);   // 0x000000014094FE30

// 0x00000001409CB880
void sub_00000001409CB880(Object_1409CB880* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF910(pArg1->p00, (Object_1409CB880_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F1B0(pArg1->p00, (Object_1409CB880_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FE30(pArg1);
}
