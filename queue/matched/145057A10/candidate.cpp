// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145057A10;
struct Object_145057A10_1;
struct Object_145057A10_2;
struct Object_145057A10
{
    long long _unk0x00[5];
};
struct Object_145057A10_1
{
    char _unk0x00[8];
};
struct Object_145057A10_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void sub_0000000144FB7D90(void*, void*);   // 0x0000000144FB7D90
void sub_000000014505F3E0(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x000000014505F3E0
void* sub_0000000145125750(void*);   // 0x0000000145125750

// 0x0000000145057A10
void* sub_0000000145057A10(void* pArg1)
{
    Object_145057A10 tLocal2;
    InlineString16(&tLocal2);
    sub_0000000144FB7D90(pArg1, &tLocal2);
    Object_145057A10_2 tLocal4;
    Object_145057A10_1 tLocal3;
    sub_000000014505F3E0(&tLocal3, substr(&tLocal2, &tLocal4, (void*)1, (void*)0xFFFFFFFFFFFFFFFFULL), 0, (void*)0xFFFFFFFFFFFFFFFFULL, 48, 49);
    FreeBuffer(*(Buffer*)(&tLocal4));
    void* pLocal1 = sub_0000000145125750(&tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pLocal1;
}
