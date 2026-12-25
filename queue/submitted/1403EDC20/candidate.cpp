// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1403EDC20;
struct Object_1403EDC20_1;
struct Object_1403EDC20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403EDC20_1
{
    void* _unk0x00[0x103];
};

void sub_00000001403EAE20(void*, void*, unsigned char);   // 0x00000001403EAE20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403EDB70(void*);   // 0x00000001403EDB70

// 0x00000001403EDC20
void sub_00000001403EDC20(Object_1403EDC20* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403EAE20(pArg1->p00, (Object_1403EDC20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403EDB70(pArg1);
}
