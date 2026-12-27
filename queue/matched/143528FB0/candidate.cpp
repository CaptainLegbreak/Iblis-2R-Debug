// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143528FB0;
struct Object_143528FB0_1;
struct Object_143528FB0_2;
struct Object_143528FB0_3;
struct Object_143528FB0
{
    void* p00;                              // 0x00
};
struct Object_143528FB0_1
{
    void* m_data;                           // 0x00
};
struct Object_143528FB0_2
{
    void* m_data;                           // 0x00
};
struct Object_143528FB0_3
{
    void* m_data;                           // 0x00
};

void sub_00000001435218B0(void*, void*, void*, void*);   // 0x00000001435218B0

namespace BigNum { void* PowMod(Object_143528FB0* pArg1, Object_143528FB0_1* b, Object_143528FB0_2* c, Object_143528FB0_3* d); }

// 0x0000000143528FB0
void* BigNum::PowMod(Object_143528FB0* pArg1, Object_143528FB0_1* b, Object_143528FB0_2* c, Object_143528FB0_3* d)
{
    sub_00000001435218B0(pArg1->p00, b->m_data, c->m_data, d->m_data);
    return pArg1;
}
