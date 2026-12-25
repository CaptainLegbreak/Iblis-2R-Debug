// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA5790;
struct Object_143BA5790_1;
struct Object_143BA5790
{
    char _unk0x00[0x400];
    unsigned short a400[16];
    int a420[17];
    unsigned short a464[16];
    unsigned char a484[288];
    unsigned short a5A4[1];
};
struct Object_143BA5790_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BA51F0(int, int);   // 0x0000000143BA51F0

// 0x0000000143BA5790
int sub_0000000143BA5790(Object_143BA5790_1* pArg1, Object_143BA5790* pArg2)
{
    int nLocal2 = sub_0000000143BA51F0(pArg1->n14, 16);
    int nLocal3 = 10;
    for (; ; ++nLocal3)
    {
        if (nLocal2 < pArg2->a420[nLocal3])
        {
            break;
        }
    }
    if (nLocal3 == 16)
    {
        return -1;
    }
    int nLocal1 = (nLocal2 >> 16 - nLocal3) - pArg2->a400[nLocal3] + pArg2->a464[nLocal3];
    pArg2->a484[nLocal1] == nLocal3 || (_wassert(L"z->size[b] == s", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0xF55), 0);
    pArg1->n14 = pArg1->n14 >> nLocal3;
    pArg1->n10 -= nLocal3;
    return pArg2->a5A4[nLocal1];
}
