// The code of 0x0000000143572EA0 with other addresses and constants; the names are placeholders.
struct Object_14358AA10;
struct Object_14358AA10_1;
struct Object_14358AA10_2;
struct Object_14358AA10_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int* p08;                      // 0x08
};
struct Object_14358AA10_1
{
    char _unk0x00[0x10];
};
struct Object_14358AA10
{
    int* p00;                               // 0x00
    Object_14358AA10_1* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

bool sub_000000014354CB80(void*, void*, void*);   // 0x000000014354CB80
int sub_000000014354DA80(void*, void*);   // 0x000000014354DA80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014358D960(void*);   // 0x000000014358D960

// 0x000000014358AA10
void* sub_000000014358AA10(Object_14358AA10* pArg1, Object_14358AA10_2* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned int nLocal2 = sub_000000014354DA80(&nLocal1, pArg3) & pArg1->n20 - 1;
    unsigned int* pLocal3 = (unsigned int*)(&pArg1->p00[(unsigned long long)nLocal2]);
    unsigned int nLocal4 = *pLocal3;
    Object_14358AA10_1* pLocal5 = nullptr;
    while (nLocal4 != -1)
    {
        pLocal5 = &pArg1->p08[(unsigned long long)nLocal4];
        unsigned char nLocal6;
        if (sub_000000014354CB80(&nLocal6, sub_000000014358D960(pLocal5), pArg3))
            break;
        pLocal3 = (unsigned int*)(&pArg1->p10[(unsigned long long)nLocal4]);
        nLocal4 = *pLocal3;
    }
    pArg2->n00 = nLocal4;
    pArg2->p08 = pLocal3;
    return pArg2;
}
