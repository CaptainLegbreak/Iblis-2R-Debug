// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350A410;
struct Object_14350A410
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_000000014350A740(unsigned char);   // 0x000000014350A740

// 0x000000014350A410
void* sub_000000014350A410(void* pArg1, void* pArg2)
{
    Object_14350A410* pLocal1 = (Object_14350A410*)pArg2;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        ((int*)pArg1)[nLocal2] = sub_000000014350A740(((unsigned char*)pLocal1)[0]) << 28 | sub_000000014350A740(((unsigned char*)pLocal1)[1]) << 24 | sub_000000014350A740(((unsigned char*)pLocal1)[2]) << 20 | sub_000000014350A740(((unsigned char*)pLocal1)[3]) << 16 | sub_000000014350A740(((unsigned char*)pLocal1)[4]) << 12 | sub_000000014350A740(((unsigned char*)pLocal1)[5]) << 8 | sub_000000014350A740(((unsigned char*)pLocal1)[6]) << 4 | sub_000000014350A740(((unsigned char*)pLocal1)[7]);
        pLocal1 = (Object_14350A410*)(&pLocal1->n08);
    }
    return pArg1;
}
