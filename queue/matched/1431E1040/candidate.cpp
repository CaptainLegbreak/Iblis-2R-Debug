// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E1040;
struct Object_1431E1040
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001441E9C00(void*);   // 0x00000001441E9C00
void sub_00000001441EA450(void*);   // 0x00000001441EA450

// 0x00000001431E1040
void sub_00000001431E1040(void* pArg1, Object_1431E1040* pArg2)
{
    if (pArg2->p08)
    {
        sub_00000001441E9C00(pArg2->p08);
        pArg2->p08 = 0;
    }
    if (pArg2->p00)
    {
        sub_00000001441EA450(pArg2->p00);
        pArg2->p00 = 0;
    }
}
