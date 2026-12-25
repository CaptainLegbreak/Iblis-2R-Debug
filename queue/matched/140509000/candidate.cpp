// The code of 0x00000001405DDC00 with other addresses and constants; the names are placeholders.
struct Object_140509000;
struct Object_140509000_1;
struct Object_140509000
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140509000_1
{
    char _unk0x00[0x64];
};

void sub_0000000140502400(void*, void*, unsigned char);   // 0x0000000140502400

// 0x0000000140509000
void sub_0000000140509000(Object_140509000* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140502400(pArg1->p00, (Object_140509000_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
