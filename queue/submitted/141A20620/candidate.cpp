// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A163C0;
struct Object_141A1FCF0;
struct Object_141A1FE10;
struct Object_141A20620;
struct Object_141A20620_1;
struct Object_141A20620
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
};
struct Object_141A20620_1
{
    long long _unk0x00[3];
};

void sub_0000000141A1FCF0(Object_141A1FCF0*);   // 0x0000000141A1FCF0
int sub_0000000141A1FE10(Object_141A1FE10*, Object_141A163C0*, long long, long long);   // 0x0000000141A1FE10
bool sub_0000000141A206C0(void*);   // 0x0000000141A206C0

// 0x0000000141A20620
int sub_0000000141A20620(Object_141A20620* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    if (!sub_0000000141A206C0(pArg1))
    {
        return -1;
    }
    void* pLocal1 = (Object_141A20620_1*)pArg1->p20 + pArg1->n2C;
    ++pArg1->n2C;
    void* pLocal2 = pLocal1;
    sub_0000000141A1FCF0((Object_141A1FCF0*)pLocal2);
    return sub_0000000141A1FE10((Object_141A1FE10*)pLocal2, (Object_141A163C0*)pArg2, nArg3, nArg4);
}
