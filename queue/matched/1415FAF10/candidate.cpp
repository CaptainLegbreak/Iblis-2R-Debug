// The code of 0x0000000141450180 with other addresses and constants; the names are placeholders.
struct Object_1415FAF10;
struct Object_1415FAF10_1;
struct Object_1415FAF10
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1415FAF10_1
{
    void* _unk0x00[0x5D];
};

void sub_00000001415F92D0(void*, void*, unsigned char);   // 0x00000001415F92D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415FAA90(void*);   // 0x00000001415FAA90
void sub_00000001415F9330(void*, void*, void*, unsigned char);   // 0x00000001415F9330
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415FAF10
void sub_00000001415FAF10(Object_1415FAF10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001415F9330(pArg1->p00, (Object_1415FAF10_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001415F92D0(pArg1->p00, (Object_1415FAF10_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001415FAA90(pArg1);
}
