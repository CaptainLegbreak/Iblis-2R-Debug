// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360C610;
struct Object_14360C610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern void* g_000000014823BAA0;   // 0x000000014823BAA0
extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_000000014360C2A0(void*, void*);   // 0x000000014360C2A0

// 0x000000014360C610
void* sub_000000014360C610(Object_14360C610* pArg1)
{
    pArg1->p00 = g_000000014823BAA0;
    pArg1->p08 = (void*)(*(long long*)g_000000014823BAA8);
    void* pLocal1 = &pArg1->n10;
    sub_000000014360C2A0(pLocal1, 0);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    return pArg1;
}
