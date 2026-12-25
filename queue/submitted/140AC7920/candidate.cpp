// The code of 0x0000000140AC7B70 with other addresses and constants; the names are placeholders.
struct Object_140AC7920;
struct Object_140AC7920_1;
struct Object_140AC7920
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AC7920_1
{
    int _unk0x00[37];
};

void sub_000000014093F390(void*, void*, unsigned char);   // 0x000000014093F390
void sub_0000000140AB3660(void*, void*, void*, unsigned char);   // 0x0000000140AB3660
void sub_00000001409503D0(void*);   // 0x00000001409503D0

// 0x0000000140AC7920
void sub_0000000140AC7920(Object_140AC7920* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AB3660(pArg1->p00, (Object_140AC7920_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F390(pArg1->p00, (Object_140AC7920_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001409503D0(pArg1);
}
