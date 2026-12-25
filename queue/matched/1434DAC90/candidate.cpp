// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DAC90;
struct Object_1434DAC90
{
    void* p00;                          // 0x00
};

extern char g_000000014826B420[];   // 0x000000014826B420
namespace std { namespace exception { 
void exception(void*, void*, int);   // 0x00000001434DAF50
}}

// 0x00000001434DAC90
void* sub_00000001434DAC90(Object_1434DAC90* pArg1, void* pArg2)
{
    std::exception::exception(pArg1, pArg2, 1);
    pArg1->p00 = g_000000014826B420;
    return pArg1;
}
