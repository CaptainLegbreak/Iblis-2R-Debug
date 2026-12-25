// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140950F40;
struct Object_140950F40_1;
struct Object_140950F40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140950F40_1
{
    int _unk0x00[0x6B];
};

void sub_000000014093EDD0(void*, void*, unsigned char);   // 0x000000014093EDD0
void sub_000000014094F350(void*);   // 0x000000014094F350

// 0x0000000140950F40
void sub_0000000140950F40(Object_140950F40* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EDD0(pArg1->p00, (Object_140950F40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F350(pArg1);
}
