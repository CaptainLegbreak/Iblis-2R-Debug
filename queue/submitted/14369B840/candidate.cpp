// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14369B840)(int, int);
typedef void* (*Fn_14369B840_1)(void*);
struct Object_14369B800;
struct Object_14369B840;
struct Object_14369B840
{
    void* p00;                              // 0x00
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x2];
    int n1C;                                // 0x1C
};

extern Fn_14369B840_1 g_0000000149ADA088;   // 0x0000000149ADA088
extern Fn_14369B840 g_0000000149ADA090;   // 0x0000000149ADA090
unsigned short sub_0000000143699AD0(int);   // 0x0000000143699AD0
void sub_000000014369B800(Object_14369B800*);   // 0x000000014369B800

// 0x000000014369B840
void* sub_000000014369B840(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_14369B840* pLocal1 = (Object_14369B840*)g_0000000149ADA090(72, 1);
    if (!pLocal1)
        return nullptr;
    pLocal1->p00 = g_0000000149ADA088(pArg1);
    if (!pLocal1->p00)
    {
    }
    else
    {
        pLocal1->p10 = g_0000000149ADA088(pArg2);
        if (!pLocal1->p10)
        {
        }
        else
        {
            pLocal1->n0C = nArg3;
            pLocal1->n1C = nArg4;
            pLocal1->n08 = sub_0000000143699AD0(nArg5);
            pLocal1->n18 = sub_0000000143699AD0(nArg6);
            return pLocal1;
        }
    }
    sub_000000014369B800((Object_14369B800*)pLocal1);
    return nullptr;
}
