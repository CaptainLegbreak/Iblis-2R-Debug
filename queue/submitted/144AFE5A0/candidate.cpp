// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AFE5A0;
struct Object_144AFE5A0_1;
struct Object_144AFE5A0
{
    unsigned char n00;                  // 0x00
};
struct Object_144AFE5A0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0

// 0x0000000144AFE5A0
void sub_0000000144AFE5A0(unsigned long long nArg1, unsigned long long nArg2, void* pArg3)
{
    sub_0000000140480EA0(pArg3, (void*)(nArg2 << 1));
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned char nLocal2 = ((unsigned char*)((void*)"0123456789abcdef"))[((Object_144AFE5A0*)nArg1)->n00 >> 4];
        ((Object_144AFE5A0_1*)sub_000000014033AC50(pArg3, (void*)(nLocal1 * 2)))->n00 = nLocal2;
        unsigned char nLocal3 = ((unsigned char*)((void*)"0123456789abcdef"))[((Object_144AFE5A0*)nArg1)->n00 & 15];
        ++nArg1;
        ((Object_144AFE5A0_1*)sub_000000014033AC50(pArg3, (void*)(nLocal1 * 2 + 1)))->n00 = nLocal3;
    }
}
