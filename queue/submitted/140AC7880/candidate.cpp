// The code of 0x0000000140AC7B70 with other addresses and constants; the names are placeholders.
struct Object_140AC7880;
struct Object_140AC7880_1;
struct Object_140AC7880
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AC7880_1
{
    int _unk0x00[0x4E];
};

void sub_000000014093F370(void*, void*, unsigned char);   // 0x000000014093F370
void sub_0000000140AB35E0(void*, void*, void*, unsigned char);   // 0x0000000140AB35E0
void sub_0000000140950370(void*);   // 0x0000000140950370

// 0x0000000140AC7880
void sub_0000000140AC7880(Object_140AC7880* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AB35E0(pArg1->p00, (Object_140AC7880_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F370(pArg1->p00, (Object_140AC7880_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140950370(pArg1);
}
