// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140415910;
struct Object_140415910
{
    int n00;                            // 0x00
    char _unk0x04[0xA4];
    void* pA8;                          // 0xA8
};

extern void* g_0000000149D3D4B0;   // 0x0000000149D3D4B0
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void sub_0000000140415660(void*);   // 0x0000000140415660
void* sub_0000000140415800(int);   // 0x0000000140415800

// 0x0000000140415910
void* sub_0000000140415910(int nArg1)
{
    Object_140415910* pLocal1 = (Object_140415910*)g_0000000149D3D4B0;
    while (pLocal1 && pLocal1->n00 != nArg1)
    {
        pLocal1 = (Object_140415910*)pLocal1->pA8;
    }
    if (!pLocal1)
    {
        pLocal1 = (Object_140415910*)sub_0000000140415800(nArg1);
    }
    if ((void*)pLocal1 != g_0000000149D3D4B8)
    {
        sub_0000000140415660(pLocal1);
    }
    return pLocal1;
}
