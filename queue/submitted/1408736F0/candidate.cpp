// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408736F0;
struct Object_1408736F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000145C9E0D0[];   // 0x0000000145C9E0D0
void sub_0000000140873970(void*);   // 0x0000000140873970

// 0x00000001408736F0
void* sub_00000001408736F0(Object_1408736F0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140873970(pArg1);
    pArg1->p00 = g_0000000145C9E0D0;
    pArg1->p08 = pArg2;
    return pArg1;
}
