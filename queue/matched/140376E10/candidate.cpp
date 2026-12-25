// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140376E10;
struct Object_140376E10_1;
struct Object_140376E10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140376E10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

namespace blz { namespace _shared_ptr_manager { 
bool add_shared(void*);   // 0x00000001403477F0
// iblis: differs the object is seen here through a placeholder type of this unit
}}
void sub_0000000140383E00(void*, void*);   // 0x0000000140383E00

// 0x0000000140376E10
void* sub_0000000140376E10(Object_140376E10_1* pArg1, Object_140376E10* pArg2, void* pArg3)
{
    sub_0000000140383E00(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !blz::_shared_ptr_manager::add_shared(pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}
