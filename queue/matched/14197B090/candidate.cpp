// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_141984A20;
struct Object_14197B090;
struct Object_14197B090;
struct Object_14197B090
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char _unk0x18[0x10];
};

struct Array_141984A20
{
    Element_141984A20& operator[](unsigned long long);   // 0x0000000141984A20
    void* _unk0x00[1];
};
void* sub_0000000141985250(void*);   // 0x0000000141985250
// iblis: differs the caller takes 8 bytes
void* sub_000000014199E7D0();   // 0x000000014199E7D0

// 0x000000014197B090
bool sub_000000014197B090(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014199E7D0();
    Object_14197B090 tLocal2;
    tLocal2 = *(Object_14197B090*)&((Array_141984A20*)pLocal1)->operator[]((unsigned long long)(unsigned int)nArg2);
    unsigned char nLocal3 = (void*)(unsigned long long)(unsigned int)nArg2 < sub_0000000141985250(pLocal1) ? true : false;
    return nLocal3 && tLocal2.n08 >= tLocal2.n10;
}
