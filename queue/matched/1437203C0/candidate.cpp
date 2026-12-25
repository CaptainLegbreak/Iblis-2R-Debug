// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437203C0;
struct Object_1437203C0_1;
struct Object_1437203C0
{
    void* p00;                          // 0x00
};
struct Object_1437203C0_1
{
    Object_1437203C0* p00;              // 0x00
};

void* sub_000000014371FD50();   // 0x000000014371FD50
void* sub_00000001437207E0(void*, void*);   // 0x00000001437207E0
void sub_0000000143720C80(void*, void*);   // 0x0000000143720C80

// 0x00000001437203C0
void* sub_00000001437203C0(void* pArg1, Object_1437203C0_1* pArg2)
{
    if (!pArg2)
    {
        sub_0000000143720C80(pArg1, 0);
        return pArg1;
    }
    void* pLocal1 = 0;
    void* pLocal2 = pArg2->p00->p00;
    void* pLocal3 = sub_000000014371FD50();
    ((void (*)(void*, void*, void*))pLocal2)(pArg2, pLocal3, &pLocal1);
    sub_00000001437207E0(pArg1, pLocal1);
    return pArg1;
}
