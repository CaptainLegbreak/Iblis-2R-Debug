// The code of 0x0000000140956D50 with other addresses and constants; the names are placeholders.
struct Object_140956DB0;
struct Object_140956DB0_1;
struct Object_140956DB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140956DB0_1
{
    int _unk0x00[9];
};

void sub_000000014093EE10(void*, void*, unsigned char);   // 0x000000014093EE10

// 0x0000000140956DB0
void sub_0000000140956DB0(Object_140956DB0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EE10(pArg1->p00, (Object_140956DB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
