// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A417B0;
struct Object_145A417B0_2;
struct Object_145A41900;
struct Object_145A41900
{
    void* _unk0x00[3];
};

void sub_0000000145A41AE0(void*, void*);   // 0x0000000145A41AE0

// a local with a destructor
struct Scoped_145A41900_2
{
    Scoped_145A41900_2(Object_145A417B0*);   // 0x0000000145A417B0
    ~Scoped_145A41900_2();   // 0x0000000145A41890
    void* _unk0x00[3];
};
// 0x0000000145A41900
void* sub_0000000145A41900(void* pArg1, void* pArg2)
{
    Scoped_145A41900_2 tLocal2((Object_145A417B0*)pArg2);
    sub_0000000145A41AE0(pArg1, &tLocal2);
    return pArg1;
}
