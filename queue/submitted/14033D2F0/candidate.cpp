// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_14033D2F0;
struct Object_14033D2F0_1;
struct Object_14033D2F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14033D2F0_1
{
    void* _unk0x00[10];
};

void sub_0000000140338570(void*, void*, unsigned char);   // 0x0000000140338570
void sub_000000014033D290(void*);   // 0x000000014033D290

// 0x000000014033D2F0
void sub_000000014033D2F0(Object_14033D2F0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140338570(pArg1->p00, (Object_14033D2F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014033D290(pArg1);
}
