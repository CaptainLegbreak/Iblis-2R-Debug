// The code of 0x0000000140B100B0 with other addresses and constants; the names are placeholders.
struct Object_140B4C4C0;
struct Object_140B4C4C0_1;
struct Object_140B4C4C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B4C4C0_1
{
    void* _unk0x00[0x4E];
};

void sub_000000014093F5D0(void*, void*, unsigned char);   // 0x000000014093F5D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409509D0(void*);   // 0x00000001409509D0
void sub_0000000140B47900(void*, void*, void*, unsigned char);   // 0x0000000140B47900

// 0x0000000140B4C4C0
void sub_0000000140B4C4C0(Object_140B4C4C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B47900(pArg1->p00, (Object_140B4C4C0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F5D0(pArg1->p00, (Object_140B4C4C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001409509D0(pArg1);
}
