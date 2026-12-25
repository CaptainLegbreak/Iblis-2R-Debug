// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376F3C0;
struct Object_14579DCF0;
struct Object_14579DCF0_1;
struct Object_14579DCF0_2;
struct Object_14579DCF0_3;
struct Object_14579DCF0_4;
struct Object_14579DCF0
{
    void* _unk0x00[3];
};
struct Object_14579DCF0_1
{
    void* _unk0x00[3];
};
struct Object_14579DCF0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14579DCF0_3
{
    long long _unk0x00[1];
};
struct Object_14579DCF0_4
{
    long long _unk0x00[1];
};

bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014579E6B0(void*, void*);   // 0x000000014579E6B0
void sub_000000014579E780(void*, void*, void*);   // 0x000000014579E780

struct Value
{
    Value(const int&);   // 0x0000000140444380
    // iblis: differs a constructor
    Value();   // 0x0000000140444460
    ~Value();   // 0x0000000140446210
    char a[8];
};
void* sub_00000001408ECCD0(void*, Value&&);   // 0x00000001408ECCD0
// iblis: differs a reference
// 0x000000014579DCF0
void* sub_000000014579DCF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14579DCF0 tLocal2;
    sub_000000014579E780(pArg2, &tLocal2, pArg3);
    Object_14579DCF0_1 tLocal3;
    sub_00000001408ECCD0(pArg1, sub_00000001404777B0(&tLocal2, sub_000000014579E6B0(pArg2, &tLocal3)) ? Value(sub_000000014376F3C0(&((Object_14579DCF0_2*)sub_0000000144A51FF0(&tLocal2))->n28, 0, 10)) : Value());
    return pArg1;
}
