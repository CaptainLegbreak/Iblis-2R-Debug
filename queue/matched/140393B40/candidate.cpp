// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140393B40;
struct Object_140393B40_1;
struct Object_140393B40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393B40_1
{
    int _unk0x00[7];
};

void sub_000000014037F860(void*, void*, unsigned char);   // 0x000000014037F860
void sub_0000000140393240(void*);   // 0x0000000140393240

// 0x0000000140393B40
void sub_0000000140393B40(Object_140393B40* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F860(pArg1->p00, (Object_140393B40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393240(pArg1);
}
