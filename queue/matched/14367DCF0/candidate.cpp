// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367DCF0;
struct Object_14367DCF0_1;
struct Object_14367DCF0_2;
struct Object_14367DCF0_3;
struct Object_14367DCF0
{
    char _unk0x00[0xE38];
    unsigned char nE38;                 // 0xE38
    char _unk0xE39[0xF];
    void* pE48;                         // 0xE48
};
struct Object_14367DCF0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_14367DCF0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    int n20;                            // 0x20
};
struct Object_14367DCF0_3
{
    int n00;                            // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
void sub_000000014367DBD0(void*);   // 0x000000014367DBD0
int sub_000000014367DF40(void*, void*, int, void*);   // 0x000000014367DF40
void sub_000000014367E100(void*);   // 0x000000014367E100
void* sub_00000001436BF850(void*, void*);   // 0x00000001436BF850
extern "C" int* _errno();

// 0x000000014367DCF0
bool sub_000000014367DCF0(Object_14367DCF0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_14367DCF0_2* pLocal1 = (Object_14367DCF0_2*)((void* (*)(int, int))((void*)(*(long long*)g_0000000149ADA090)))(1, 144);
    int nLocal2 = 12;
    Object_14367DCF0_1* pLocal3 = (Object_14367DCF0_1*)(&pArg1->nE38);
    pArg1->pE48 = pLocal1;
    if (!pLocal1)
    {
    }
    else
    {
        pLocal3->n20 = nArg3;
        pLocal3->n28 = 0;
        pLocal3->n24 = 0;
        pLocal3->p08 = 0;
        pLocal1->p00 = 0;
        if (!sub_000000014367DF40(pLocal1, pArg2, nArg3, pArg4))
        {
            pLocal3->p10 = 0;
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
        }
        else
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3->p00);
            pLocal3->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg2);
            if (!pLocal3->p00)
            {
            }
            else
            {
                pLocal1->n20 = 0;
                pLocal1->p00 = sub_00000001436BF850((void*)sub_000000014367E100, &pLocal1->n18);
                if (!pLocal1->p00)
                {
                    pLocal1->n20 = 1;
                    nLocal2 = ((Object_14367DCF0_3*)_errno())->n00;
                }
                else
                {
                    return true;
                }
            }
            sub_000000014367DBD0(pLocal3);
        }
    }
    ((Object_14367DCF0_3*)_errno())->n00 = nLocal2;
    return false;
}
