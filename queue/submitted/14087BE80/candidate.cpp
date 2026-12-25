// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14087BE80;
struct Object_14087BE80_1;
struct Object_14087BE80
{
    void* p00;                          // 0x00
};
struct Object_14087BE80_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void* sub_00000001408800A0(void*, void*);   // 0x00000001408800A0
void* sub_0000000140880100(void*, void*);   // 0x0000000140880100

// 0x000000014087BE80
void* sub_000000014087BE80(Object_14087BE80_1* pArg1, int nArg2, int nArg3)
{
    if (nArg3 < 0 || nArg3 > 3)
    {
        return 0;
    }
    void* pLocal2 = &pArg1->n40;
    void* pLocal1 = sub_0000000140880100(pLocal2, (void*)(long long)nArg2);
    return ((Object_14087BE80*)sub_00000001408800A0(pLocal1, (void*)(long long)nArg3))->p00;
}
