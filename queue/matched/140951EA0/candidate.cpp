// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140951EA0;
struct Object_140951EA0_1;
struct Object_140951EA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951EA0_1
{
    int _unk0x00[37];
};

void sub_000000014093F390(void*, void*, unsigned char);   // 0x000000014093F390
void sub_00000001409503D0(void*);   // 0x00000001409503D0

// 0x0000000140951EA0
void sub_0000000140951EA0(Object_140951EA0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F390(pArg1->p00, (Object_140951EA0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001409503D0(pArg1);
}
