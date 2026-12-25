// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483CA70_1;
struct Object_14483CB40;
struct Object_14483CB40
{
    long long _unk0x00[5];
};

bool sub_000000014483CA70(Object_14483CA70_1*, void*);   // 0x000000014483CA70
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x000000014483CB40
unsigned char sub_000000014483CB40(void* pArg1, void* pArg2)
{
    Object_14483CB40 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    unsigned char nLocal2 = (unsigned char)sub_000000014483CA70((Object_14483CA70_1*)pArg1, &tLocal1);
    sub_0000000144BFB900(&tLocal1);
    return (unsigned char)nLocal2;
}
