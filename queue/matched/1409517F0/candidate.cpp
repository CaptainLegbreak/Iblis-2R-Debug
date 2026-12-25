// The code of 0x00000001406B0700 with other addresses and constants; the names are placeholders.
struct Object_1409517F0;
struct Object_1409517F0_1;
struct Object_1409517F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409517F0_1
{
    char _unk0x00[0x10E];
};

void sub_000000014093F130(void*, void*, unsigned char);   // 0x000000014093F130
void sub_000000014094FCB0(void*);   // 0x000000014094FCB0

// 0x00000001409517F0
void sub_00000001409517F0(Object_1409517F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F130(pArg1->p00, (Object_1409517F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FCB0(pArg1);
}
