// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143BA5970;
struct Object_143BA60A0;
struct Object_143BA60A0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_143BA5970
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    unsigned long long n28;                 // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143BA55D0(void*);   // 0x0000000143BA55D0
int sub_0000000143BA56F0(void*, int);   // 0x0000000143BA56F0
int sub_0000000143BA5970(Object_143BA5970*, long long, int);   // 0x0000000143BA5970

// 0x0000000143BA60A0
int stbi__parse_uncompressed_block(Object_143BA5970* pArg1)
{
    if (pArg1->n10 & 7)
        sub_0000000143BA56F0(pArg1, pArg1->n10 & 7);
    int nLocal1 = 0;
    Object_143BA60A0 tLocal2;
    while (pArg1->n10 > 0)
    {
        tLocal2.an00[nLocal1] = (unsigned char)(pArg1->n14 & 0xFF);
        ++nLocal1;
        pArg1->n14 >>= 8;
        pArg1->n10 -= 8;
    }
    (void)(pArg1->n10 == 0 || (_wassert((wchar_t const*)L"a->num_bits == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0xFF2), 0));
    while (nLocal1 < 4)
    {
        tLocal2.an00[nLocal1] = sub_0000000143BA55D0(pArg1);
        ++nLocal1;
    }
    int nLocal3 = tLocal2.an00[1] * 256 + tLocal2.an00[0];
    int nLocal4 = tLocal2.an00[3] * 256 + tLocal2.an00[2];
    if (nLocal4 != (nLocal3 ^ 0xFFFF))
        return sub_0000000143B98930((void*)"zlib corrupt");
    if ((long long)nLocal3 + pArg1->n00 > pArg1->n08)
        return sub_0000000143B98930((void*)"read past buffer");
    if ((long long)nLocal3 + pArg1->n18 > pArg1->n28 && !sub_0000000143BA5970(pArg1, pArg1->n18, nLocal3))
        return 0;
    memcpy((void*)pArg1->n18, (const void*)pArg1->n00, nLocal3);
    pArg1->n00 = (long long)nLocal3 + pArg1->n00;
    pArg1->n18 = (long long)nLocal3 + pArg1->n18;
    return 1;
}
