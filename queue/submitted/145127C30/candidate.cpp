// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127C30;
struct Object_145127C30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

extern char g_000000014938FE50[];   // 0x000000014938FE50
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145127C30
void* sub_0000000145127C30(Object_145127C30* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_000000014938FE50;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    return pArg1;
}
