// The code of 0x00000001406B0700 with other addresses and constants; the names are placeholders.
struct Object_140951D40;
struct Object_140951D40_1;
struct Object_140951D40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951D40_1
{
    char _unk0x00[0x6];
};

void sub_000000014093F310(void*, void*, unsigned char);   // 0x000000014093F310
void sub_0000000140950250(void*);   // 0x0000000140950250

// 0x0000000140951D40
void sub_0000000140951D40(Object_140951D40* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F310(pArg1->p00, (Object_140951D40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950250(pArg1);
}
