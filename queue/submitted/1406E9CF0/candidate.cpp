// The code of 0x000000014086CB50 with other addresses and constants; the names are placeholders.
struct Object_1406E9CF0;
struct Object_1406E9CF0_1;
struct Object_1406E9CF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406E9CF0_1
{
    void* _unk0x00[0x4E];
};

void sub_00000001406D5C30(void*, void*, unsigned char);   // 0x00000001406D5C30
void sub_00000001406E9C40(void*);   // 0x00000001406E9C40

// 0x00000001406E9CF0
void sub_00000001406E9CF0(Object_1406E9CF0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406D5C30(pArg1->p00, (Object_1406E9CF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406E9C40(pArg1);
}
