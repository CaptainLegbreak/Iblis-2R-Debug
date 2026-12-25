// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144EF7B50;
struct Object_144EF7B50_1;
struct Object_144EF7B50
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_144EF7B50_1
{
    Object_144EF7B50* p00;              // 0x00
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EF7B50
void sub_0000000144EF7B50(int nArg1, void* pArg2, void* pArg3)
{
    Object_144EF7B50_1* pLocal1 = (Object_144EF7B50_1*)sub_0000000144B0C690();
    void* pLocal2 = pLocal1->p00->p18;
    ((void (*)(void*, int, int, int, void*, void*))pLocal2)(pLocal1, -0x3FD07DEA, 1, nArg1, pArg2, pArg3);
}
