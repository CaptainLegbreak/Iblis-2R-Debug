// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1405DC260;
struct Object_1405DC260_1;
struct Object_1405DC260
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DC260_1
{
    void* _unk0x00[12];
};

void sub_00000001405D6210(void*, void*, unsigned char);   // 0x00000001405D6210
void sub_00000001405DC020(void*);   // 0x00000001405DC020

// 0x00000001405DC260
void sub_00000001405DC260(Object_1405DC260* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D6210(pArg1->p00, (Object_1405DC260_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405DC020(pArg1);
}
