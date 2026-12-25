// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C7D30;
struct Object_1434C7D30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000148205C50[];   // 0x0000000148205C50
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640

// 0x00000001434C7D30
void* sub_00000001434C7D30(Object_1434C7D30* pArg1)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_0000000148205C50;
    pArg1->p08 = 0;
    return pArg1;
}
