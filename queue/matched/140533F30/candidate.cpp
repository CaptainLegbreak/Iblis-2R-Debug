// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_140533F30;
struct Object_140533F30_1;
struct Object_140533F30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140533F30_1
{
    void* _unk0x00[0x42];
};

void sub_000000014052D2B0(void*, void*, unsigned char);   // 0x000000014052D2B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140533E70(void*);   // 0x0000000140533E70

// 0x0000000140533F30
void sub_0000000140533F30(Object_140533F30* pArg1)
{
    unsigned char nLocal1;
    sub_000000014052D2B0(pArg1->p00, (Object_140533F30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140533E70(pArg1);
}
