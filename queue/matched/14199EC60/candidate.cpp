// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14199EC60;
struct Object_14199EC60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_0000000141984A20(void*, void*);   // 0x0000000141984A20
void* sub_000000014199E7D0();   // 0x000000014199E7D0

// 0x000000014199EC60
void* sub_000000014199EC60(int nArg1, unsigned char nArg2)
{
    if (false)
    {
        sub_000000014041A880(&nArg1);
    }
    void* pLocal1 = sub_000000014199E7D0();
    return ((Object_14199EC60*)sub_0000000141984A20(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->p08;
}
