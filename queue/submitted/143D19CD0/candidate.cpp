// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D19CD0;
struct Object_143D19CD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};

namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
bool sub_00000001415624B0(void*);   // 0x00000001415624B0
bool sub_00000001419A81C0(void*);   // 0x00000001419A81C0

// 0x0000000143D19CD0
unsigned char sub_0000000143D19CD0(Object_143D19CD0* pArg1)
{
    unsigned char nLocal1 = 0;
    if (sub_00000001415624B0(&pArg1->n00))
    {
        if (pArg1->n08 > 0)
        {
            ++pArg1->n08;
            nLocal1 = 1;
        }
        else
        {
            if (sub_00000001419A81C0(&pArg1->n10))
            {
                ++pArg1->n08;
                nLocal1 = 1;
            }
        }
        blz::mutex::unlock(&pArg1->n00);
    }
    return (unsigned char)nLocal1;
}
