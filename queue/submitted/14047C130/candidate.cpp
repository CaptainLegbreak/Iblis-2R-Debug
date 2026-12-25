// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_14047C130;
struct Object_14047C130_1;
struct Object_14047C130
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14047C130_1
{
    void* _unk0x00[8];
};

void sub_0000000140471D10(void*, void*, unsigned char);   // 0x0000000140471D10
void sub_000000014047C010(void*);   // 0x000000014047C010

// 0x000000014047C130
void sub_000000014047C130(Object_14047C130* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140471D10(pArg1->p00, (Object_14047C130_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014047C010(pArg1);
}
