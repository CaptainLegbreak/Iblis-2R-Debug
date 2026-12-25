// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C4530;
struct Object_1441C4530_1;
struct Object_1441C4530_2;
struct Object_1441C4530_3;
struct Object_1441C4530
{
    int n00;                            // 0x00
};
struct Object_1441C4530_1
{
    Object_1441C4530* p00;              // 0x00
    Object_1441C4530_2* p08;            // 0x08
};
struct Object_1441C4530_2
{
    char _unk0x00[0x340];
    int a340[128];
    void* p540;                         // 0x540
    unsigned long long n548;            // 0x548
    void* p550;                         // 0x550
};
struct Object_1441C4530_3
{
    unsigned char n00;                  // 0x00
};

extern unsigned int g_0000000148A23BB4;   // 0x0000000148A23BB4
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001441C3DE0(void*, void*, void*);   // 0x00000001441C3DE0

// 0x00000001441C4530
int sub_00000001441C4530(Object_1441C4530_1* pArg1, void* pArg2)
{
    if (pArg1->p00->n00 != 9)
    {
        return 0;
    }
    if (!pArg1->p08->a340[2])
    {
        return 1;
    }
    if ((void*)pArg1->p08->n548 == pArg1->p08->p550)
    {
        void* pLocal1 = sub_00000001441C3DE0(pArg1->p08->p540, pArg1->p08->p550, (void*)2);
        pArg1->p08->p540 = pLocal1;
        if (!pLocal1)
        {
            pArg1->p00->n00 = 8;
            return 0;
        }
        pArg1->p08->p550 = (void*)((long long)pArg1->p08->p550 << 1);
    }
    memcpy((char*)pArg1->p08->p540 + pArg1->p08->n548 * (unsigned long long)(g_0000000148A23BB4 / 8), pArg2, (unsigned long long)(&((Object_1441C4530_3*)((unsigned long long)(g_0000000148A23BB4 / 8)))->n00));
    ++pArg1->p08->n548;
    return 1;
}
