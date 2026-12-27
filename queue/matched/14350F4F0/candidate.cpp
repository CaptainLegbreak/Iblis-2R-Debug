// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350C7D0;
struct Object_143515100_1;
struct Object_143515C90;
struct Object_14350F4F0;
struct Object_14350F4F0_1;
struct Object_14350F4F0_2;
struct Object_14350F4F0_3;
struct Object_14350F4F0
{
    unsigned int n00;                   // 0x00
};
struct Object_14350F4F0_1
{
    void* _unk0x00[4];
};
struct Object_14350F4F0_2
{
    long long _unk0x00[2842];
};
struct Object_14350F4F0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014350C7D0(Object_14350C7D0*, void*, int);   // 0x000000014350C7D0
namespace CHuffmanEncoder {
int Compress(Object_143515100_1*, Object_143515C90*, unsigned char*, int, unsigned char);   // 0x000000014350D170
}

// a local with a destructor
struct Scoped_14350F4F0_4
{
    Scoped_14350F4F0_4();   // 0x0000000143511840
    ~Scoped_14350F4F0_4();   // 0x0000000143511AD0
    long long _unk0x00[2842];
};
// 0x000000014350F4F0
int sub_000000014350F4F0(void* pArg1, Object_14350F4F0* pArg2, void* pArg3, int nArg4, Object_14350F4F0_3* pArg5)
{
    unsigned int nLocal2 = pArg2->n00;
    Object_14350F4F0_1 tLocal3;
    sub_000000014350C7D0((Object_14350C7D0*)(&tLocal3), pArg1, nLocal2);
    Scoped_14350F4F0_4 tLocal4;
    pArg2->n00 = CHuffmanEncoder::Compress((Object_143515100_1*)(&tLocal4), (Object_143515C90*)(&tLocal3), (unsigned char*)pArg3, nArg4, pArg5->n00);
    return pArg2->n00 <= nLocal2;
}
