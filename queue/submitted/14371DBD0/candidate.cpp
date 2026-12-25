// The code of 0x00000001430BB930 with other addresses and constants; the names are placeholders.
struct Object_14371DBD0;
struct Object_14371DBD0_1;
struct Object_14371DBD0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14371DBD0_1
{
    void* _unk0x00[0x80];
};

void sub_000000014160CE70(void*, void*, unsigned char);   // 0x000000014160CE70
void* sub_000000014371D350(void*, void*, void*, unsigned char);   // 0x000000014371D350
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416102F0(void*);   // 0x00000001416102F0

// 0x000000014371DBD0
void sub_000000014371DBD0(Object_14371DBD0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014371D350(pArg1->p00, (Object_14371DBD0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014160CE70(pArg1->p00, (Object_14371DBD0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001416102F0(pArg1);
}
