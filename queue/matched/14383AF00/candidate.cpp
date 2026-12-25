// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383AF00;
struct Object_14383AF00_1;
struct Object_14383AF00_2;
struct Object_14383AF00
{
    long long _unk0x00[2];
};
struct Object_14383AF00_1
{
    long long _unk0x00[8];
};
struct Object_14383AF00_2
{
    void* _unk0x00[2];
};

int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_0000000143837C40(void*, void*, void*, int);   // 0x0000000143837C40
void sub_0000000143838130(void*, void*, Object_14383AF00, void*, unsigned char, void*, void*);   // 0x0000000143838130
// iblis: differs a struct is passed by value
int sub_000000014383BB70(void*, void*, void*, ...);   // 0x000000014383BB70

// 0x000000014383AF00
void* sub_000000014383AF00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    Object_14383AF00_1 tLocal1;
    Object_14383AF00_2 tLocal2;
    sub_0000000143838130(pArg1, pArg2, *(Object_14383AF00*)pArg3, pArg4, nArg5, &tLocal1, (void*)(long long)sub_000000014383BB70(&tLocal1, (void*)64, sub_0000000143837C40(pArg1, &tLocal2, (void*)"Ld", sub_000000014088B100((char*)pArg4)), pArg6));
    return pArg2;
}
