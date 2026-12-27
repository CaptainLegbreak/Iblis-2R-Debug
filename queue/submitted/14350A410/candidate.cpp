// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350A410;
struct Object_14350A410
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_000000014350A740(unsigned char);   // 0x000000014350A740
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350A410
void* sub_000000014350A410(void* pArg1, void* md5text)
{
    Object_14350A410* p = (Object_14350A410*)md5text;
    int i = 0;
    for (; i < 4; ++i)
    {
        ((int*)pArg1)[i] = sub_000000014350A740(((unsigned char*)p)[0]) << 28 | sub_000000014350A740(((unsigned char*)p)[1]) << 24 | sub_000000014350A740(((unsigned char*)p)[2]) << 20 | sub_000000014350A740(((unsigned char*)p)[3]) << 16 | sub_000000014350A740(((unsigned char*)p)[4]) << 12 | sub_000000014350A740(((unsigned char*)p)[5]) << 8 | sub_000000014350A740(((unsigned char*)p)[6]) << 4 | sub_000000014350A740(((unsigned char*)p)[7]);
        p = (Object_14350A410*)(&p->n08);
    }
    return pArg1;
}
