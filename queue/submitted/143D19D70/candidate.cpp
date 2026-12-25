// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D19D70;
struct Object_143D19D70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void sub_00000001419A8190(void*);   // 0x00000001419A8190

// 0x0000000143D19D70
void sub_0000000143D19D70(Object_143D19D70* pArg1)
{
    blz::mutex::lock(&pArg1->n00);
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p08 - 1);
    pArg1->p08 = (void*)nLocal1;
    if (!nLocal1)
    {
        sub_00000001419A8190(&pArg1->n10);
    }
    blz::mutex::unlock(&pArg1->n00);
}
