// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A51120;
struct Object_145A51440;
struct Object_145A51440
{
    long long _unk0x00[5];
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
void* sub_0000000140885050(void*, void*, unsigned char);   // 0x0000000140885050
bool sub_0000000145A51120(Object_145A51120*, void*, void*, unsigned char);   // 0x0000000145A51120
// iblis: differs the result is used here as bool
// a local with a destructor
struct Scoped_145A51440_1
{
    Scoped_145A51440_1();   // 0x0000000140885C30
    ~Scoped_145A51440_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
// iblis: differs the result is used here

// 0x0000000145A51440
unsigned char sub_0000000145A51440(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Scoped_145A51440_1 tLocal1;
    sub_0000000140885050(pArg2, &tLocal1, 255);
    return (unsigned char)sub_0000000145A51120((Object_145A51120*)pArg1, &tLocal1, pArg3, nArg4);
}
