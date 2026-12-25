// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140AC4F20;
struct Object_140AC4F20_1;
struct Object_140AC4F20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AC4F20_1
{
    int _unk0x00[0xC1];
};

void sub_0000000140AB1980(void*, void*, unsigned char);   // 0x0000000140AB1980
void sub_0000000140AC4EC0(void*);   // 0x0000000140AC4EC0

// 0x0000000140AC4F20
void sub_0000000140AC4F20(Object_140AC4F20* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140AB1980(pArg1->p00, (Object_140AC4F20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140AC4EC0(pArg1);
}
