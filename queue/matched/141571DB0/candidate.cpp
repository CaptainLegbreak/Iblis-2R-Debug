// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141571DB0;
struct Object_141571DB0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001415781F0(void*, void*);   // 0x00000001415781F0

// 0x0000000141571DB0
void* sub_0000000141571DB0(Object_141571DB0* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; pArg1 != pArg2; pArg1 = (Object_141571DB0*)(&pArg1->n10))
    {
        if (sub_00000001415781F0(&pArg3, pArg1))
        {
            ++nLocal1;
        }
    }
    return (void*)nLocal1;
}
