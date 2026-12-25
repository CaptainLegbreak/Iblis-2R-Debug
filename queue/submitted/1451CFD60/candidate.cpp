// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451CFD60;
struct Object_1451CFD60_1;
struct Object_1451CFD60_2;
struct Object_1451CFD60
{
    Object_1451CFD60_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1451CFD60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451CFD60_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

namespace blz { namespace _shared_ptr_manager { 
bool add_shared(void*);   // 0x00000001403477F0
}}
void sub_00000001451D24C0(void*, void*);   // 0x00000001451D24C0

// 0x00000001451CFD60
void* sub_00000001451CFD60(Object_1451CFD60_2* pArg1, Object_1451CFD60* pArg2, void* pArg3)
{
    sub_00000001451D24C0(pArg1, pArg2->p00 ? &pArg2->p00->n08 : 0);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !blz::_shared_ptr_manager::add_shared(pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}
