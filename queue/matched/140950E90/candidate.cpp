// The code of 0x00000001406B0700 with other addresses and constants; the names are placeholders.
struct Object_140950E90;
struct Object_140950E90_1;
struct Object_140950E90
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140950E90_1
{
    char _unk0x00[0x781];
};

void sub_000000014093ED90(void*, void*, unsigned char);   // 0x000000014093ED90
void sub_000000014094F290(void*);   // 0x000000014094F290

// 0x0000000140950E90
void sub_0000000140950E90(Object_140950E90* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093ED90(pArg1->p00, (Object_140950E90_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F290(pArg1);
}
