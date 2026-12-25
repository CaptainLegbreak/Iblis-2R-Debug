// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct IAllocator_415AEB00;
struct sub_000000014033A950_Object;
struct Interface_14350F920
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern void* g_000000014820BFA0;   // 0x000000014820BFA0
extern char g_000000014B07BC28[];   // 0x000000014B07BC28
extern void* g_000000014B07BC40;   // 0x000000014B07BC40
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

struct Value_14350F920_1
{
    ~Value_14350F920_1();   // 0x000000014033A950
    void* a00;
};
Value_14350F920_1 Lock_143E5C680(void*);   // 0x0000000140339D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014350F920
void sub_000000014350F920(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return;
    }
    Value_14350F920_1 pLocal1 = Lock_143E5C680(g_000000014B07BC28);
    if (nArg2)
    {
        g_000000014B07BC40 = g_000000014820BFA0;
    }
    else
    {
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_14350F920*)pLocal2)->vf4(pArg1);
    }
}
