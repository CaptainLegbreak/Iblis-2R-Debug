// The code of 0x0000000140997C20 with other addresses and constants; the names are placeholders.
struct Object_140997A40;
struct Object_140997A40_1;
struct Object_140997A40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140997A40_1
{
    int _unk0x00[0x73];
};

void sub_000000014093F450(void*, void*, unsigned char);   // 0x000000014093F450
void sub_0000000140950610(void*);   // 0x0000000140950610
void sub_0000000140981F70(void*, void*, void*, unsigned char);   // 0x0000000140981F70

// 0x0000000140997A40
void sub_0000000140997A40(Object_140997A40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140981F70(pArg1->p00, (Object_140997A40_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F450(pArg1->p00, (Object_140997A40_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140950610(pArg1);
}
