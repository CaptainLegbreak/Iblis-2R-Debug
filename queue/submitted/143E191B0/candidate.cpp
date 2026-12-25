// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E191B0;
struct Object_143E191B0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_0000000143E17C30(void*, void*);   // 0x0000000143E17C30

// 0x0000000143E191B0
void* sub_0000000143E191B0(Object_143E191B0* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; pArg1 != pArg2; pArg1 = (Object_143E191B0*)(&pArg1->n30))
    {
        if (sub_0000000143E17C30(&pArg3, pArg1))
        {
            ++nLocal1;
        }
    }
    return (void*)nLocal1;
}
