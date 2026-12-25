// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368C9C0;
struct Object_14368C9C0_1;
struct Object_14368C9C0_2;
struct Object_14368C9C0
{
    char n00;                           // 0x00
};
struct Object_14368C9C0_1
{
    char _unk0x00[0x90];
    unsigned int n90;                   // 0x90
};
struct Object_14368C9C0_2
{
    int n00;                            // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADD400[];   // 0x0000000149ADD400
extern void* g_000000014B07C068;   // 0x000000014B07C068
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436CD780(void*, int, void*, int);   // 0x00000001436CD780
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0
void* sub_0000000143AF8210(int);   // 0x0000000143AF8210
extern "C" int* _errno();

// 0x000000014368C9C0
void sub_000000014368C9C0(void* pArg1, void* pArg2, Object_14368C9C0_1* pArg3)
{
    void* pLocal2;
    int nLocal1 = sub_00000001436CD780(pArg1, 10, &pLocal2, 0);
    if (!nLocal1 && pLocal2)
    {
        Object_14368C9C0* pLocal4;
        unsigned int nLocal3 = sub_0000000143AAF7E0(pLocal2, &pLocal4, 10);
        if (!pLocal4->n00 && nLocal3 < 0xFFFFFFFF)
        {
            pArg3->n90 = nLocal3;
        }
        else
        {
            if (g_000000014B07C068)
            {
                unsigned int nLocal5 = 0;
                nLocal5 = ((int (*)(void*))g_000000014B07C068)(pLocal2);
                if (!nLocal5)
                {
                    sub_0000000143694A40(pArg2, g_0000000149ADD400, pLocal2, sub_0000000143AF8210(((Object_14368C9C0_2*)_errno())->n00));
                }
                else
                {
                    pArg3->n90 = nLocal5;
                }
            }
        }
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    }
}
