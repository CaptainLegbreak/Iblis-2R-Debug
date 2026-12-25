// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EA1F20;
struct Object_143EA1F20_1;
struct Object_143EA1F20_2;
struct alignas(8) Object_143EA1F20
{
    void* _unk0x00[11];
};
struct Object_143EA1F20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143EA1F20_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000143E9DB10(void*, void*);   // 0x0000000143E9DB10
void sub_0000000143E9EFD0(void*);   // 0x0000000143E9EFD0
bool sub_0000000143EA1860(void*, void*);   // 0x0000000143EA1860
void* sub_0000000143EA2320(void*);   // 0x0000000143EA2320

// 0x0000000143EA1F20
unsigned char sub_0000000143EA1F20(Object_143EA1F20_1* pArg1, void* pArg2)
{
    Object_143EA1F20 tLocal2;
    void* pLocal1 = sub_0000000143E9DB10(&tLocal2, sub_0000000143EA2320(&pArg1->n08));
    void* pLocal3 = ((Object_143EA1F20_2*)sub_0000000140352180(pArg2))->p00;
    unsigned char nLocal4 = (unsigned char)sub_0000000143EA1860(pLocal1, pLocal3);
    sub_0000000143E9EFD0(&tLocal2);
    return (unsigned char)nLocal4;
}
