// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140335DD0;
struct Object_140335DD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x0000000140335DD0
void sub_0000000140335DD0(Object_140335DD0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL);
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL);
}
