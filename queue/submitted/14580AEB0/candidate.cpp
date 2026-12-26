// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580AEB0;
struct Object_14580AEB0_1;
struct Object_14580AEB0_2;
struct Object_14580AEB0_3;
struct Object_14580AEB0_4;
struct Object_14580AEB0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};
struct Object_14580AEB0_1
{
    void* _unk0x00[3];
};
struct Object_14580AEB0_2
{
    void* _unk0x00[3];
    unsigned short _unk0x18;
};
struct Object_14580AEB0_3
{
    void* _unk0x00[5];
};
struct Object_14580AEB0_4
{
    long long _unk0x00[5];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void sub_000000014579E6B0(void*, void*);   // 0x000000014579E6B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014580B440(void*, void*);   // 0x000000014580B440

struct Value_14580AEB0_1
{
    ~Value_14580AEB0_1();   // 0x0000000140477330
    char _unk0x00[0x28];
};
Value_14580AEB0_1 sub_0000000145146A40(void*);   // 0x0000000145146A40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014580AEB0
unsigned long long sub_000000014580AEB0(Object_14580AEB0* pArg1) noexcept
{
    unsigned long long nLocal1 = (unsigned long long)sub_000000014033EFC0(&pArg1->n50);
    void* pLocal2 = &pArg1->n30;
    Object_14580AEB0_1 tLocal3;
    sub_000000014580B440(pLocal2, &tLocal3);
    Object_14580AEB0_2 tLocal4;
    sub_000000014579E6B0(pLocal2, &tLocal4);
    for (; sub_00000001404777B0(&tLocal3, &tLocal4); sub_0000000140477F60(&tLocal3))
    {
        Value_14580AEB0_1 tLocal5 = sub_0000000145146A40(sub_0000000140477C50(&tLocal3));
        Object_14580AEB0_4 tLocal6;
        nLocal1 += (unsigned long long)sub_000000014033EFC0(&tLocal5) + (unsigned long long)sub_000000014033EFC0(&tLocal6);
    }
    return nLocal1;
}
