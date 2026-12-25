// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A51900;
struct Object_145A51900_1;
struct Object_145A51850;
struct Object_145A51850_1;
struct Object_145A51850
{
    int n00;                            // 0x00
};
struct Object_145A51850_1
{
    long long _unk0x00[5];
};

bool sub_0000000145A51900(Object_145A51900_1*, Object_145A51900*);   // 0x0000000145A51900
bool sub_0000000145A53A00(void*, void*, void*, void*);   // 0x0000000145A53A00
// iblis: differs the result is used here as bool
// a local with a destructor
struct Scoped_145A51850_1
{
    Scoped_145A51850_1(void*);   // 0x0000000140885AA0
    ~Scoped_145A51850_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
// iblis: differs the result is used here

// 0x0000000145A51850
unsigned char sub_0000000145A51850(void* pArg1, int nArg2, Object_145A51850* pArg3, void* pArg4)
{
    sub_0000000145A51900((Object_145A51900_1*)pArg1, (Object_145A51900*)pArg3);
    if (pArg3->n00 != nArg2)
    {
        Scoped_145A51850_1 tLocal1(pArg4);
        return (unsigned char)sub_0000000145A53A00(pArg1, &tLocal1, pArg3, 0);
    }
    return 1;
}
