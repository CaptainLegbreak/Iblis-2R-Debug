// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143777E80;
struct Object_14353C9B0;
struct Object_14353C9B0_1;
struct Object_14353C9B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14353C9B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001403350B0(void*, void*);   // 0x00000001403350B0
void sub_0000000140366510(void*, void*);   // 0x0000000140366510
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

// 0x000000014353C9B0
void* sub_000000014353C9B0(Object_14353C9B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 > 0 && !(char)((unsigned char*)pArg1->p00)[0])
    {
        Object_14353C9B0_1 tLocal1;
        tLocal1.n00 = 0;
        sub_00000001403350B0(pArg1, pArg2);
        tLocal1.n04 = 0;
        sub_00000001403350B0(pArg1, pArg3);
        tLocal1.n08 = 0;
        sub_0000000140366510(pArg1, pArg4);
        tLocal1.n0C = 0;
        bcDebugArgs::Truncate((Object_143777E80*)pArg1);
    }
    return pArg1->p00;
}
