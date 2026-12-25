// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D19C60;
struct Object_143D19C60_1;
struct Object_143D19C60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143D19C60_1* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_143D19C60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void sub_00000001419A81F0(void*);   // 0x00000001419A81F0

// 0x0000000143D19C60
void sub_0000000143D19C60(Object_143D19C60* pArg1)
{
    blz::mutex::lock(&pArg1->n00);
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    pArg1->p08 = (Object_143D19C60_1*)nLocal1;
    if (nLocal1 == 1)
    {
        sub_00000001419A81F0(&pArg1->n10);
    }
    blz::mutex::unlock(&pArg1->n00);
}
