// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_1409521C0;
struct Object_1409521C0_1;
struct Object_1409521C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409521C0_1
{
    int _unk0x00[0x51];
};

void sub_000000014093F4B0(void*, void*, unsigned char);   // 0x000000014093F4B0
void sub_0000000140950730(void*);   // 0x0000000140950730

// 0x00000001409521C0
void sub_00000001409521C0(Object_1409521C0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F4B0(pArg1->p00, (Object_1409521C0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950730(pArg1);
}
