// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A53A00;
struct Object_145A53A00_1;
struct Object_145A53A00_2;
struct Object_145A53A00_3;
struct Object_145A53A00
{
    void* _unk0x00[3];
};
struct Object_145A53A00_1
{
    long long _unk0x00[3];
};
struct Object_145A53A00_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
};
struct Object_145A53A00_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014384A520(void*, void*);   // 0x000000014384A520
void sub_0000000145A58690(void*, void*);   // 0x0000000145A58690

// a local with a destructor
struct Scoped_145A53A00_1
{
    Scoped_145A53A00_1();   // 0x0000000145A56B30
    ~Scoped_145A53A00_1();   // 0x000000014529E6E0
    void* _unk0x00[3];
};
// 0x0000000145A53A00
unsigned char sub_0000000145A53A00(Object_145A53A00_3* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Scoped_145A53A00_1 tLocal1;
    *(Object_145A53A00_1*)(&tLocal1) = *(Object_145A53A00_1*)pArg3;
    Object_145A53A00_2 tLocal2;
    sub_000000014384A520(&tLocal2, pArg2);
    tLocal2.p28 = pArg4;
    void* pLocal3 = &pArg1->n28;
    sub_0000000145A58690(pLocal3, &tLocal1);
    return 0;
}
