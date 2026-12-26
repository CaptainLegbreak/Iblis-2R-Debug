// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141784FD0;
struct Object_141784FD0_1;
struct Object_141784FD0_2;
struct Object_141784FD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141784FD0_1
{
    void* p00;                          // 0x00
};
struct Object_141784FD0_2
{
    Object_141784FD0_1* p00;            // 0x00
};

extern char g_000000014ADCF438[];   // 0x000000014ADCF438
int sub_000000014112A500(void*);   // 0x000000014112A500
void* sub_0000000141794680(void*);   // 0x0000000141794680
void* sub_0000000141795AE0(void*, void*);   // 0x0000000141795AE0

// 0x0000000141784FD0
void sub_0000000141784FD0(Object_141784FD0_2* pArg1, void* pArg2)
{
    int nLocal1 = sub_000000014112A500(pArg2);
    Object_141784FD0* pLocal2 = (Object_141784FD0*)sub_0000000141795AE0(g_000000014ADCF438, &nLocal1);
    if (pLocal2 != sub_0000000141794680(g_000000014ADCF438))
    {
        void* pLocal3 = pLocal2->p08;
        ((void (*)(void*))pLocal3)(pArg1->p00->p00);
    }
}
