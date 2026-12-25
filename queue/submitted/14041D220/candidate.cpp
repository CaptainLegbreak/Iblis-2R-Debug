// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041D220;
struct Object_14041D220_1;
struct Object_14041D220
{
    void* p00;                          // 0x00
};
struct Object_14041D220_1
{
    Object_14041D220* p00;              // 0x00
};

extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void sub_0000000140413640();   // 0x0000000140413640
void sub_00000001404136B0(void*, void*);   // 0x00000001404136B0
void AUTOMAP_LoadAutomapLayer(void*, void*);   // 0x0000000140414AF0

// 0x000000014041D220
void sub_000000014041D220(Object_14041D220_1* pArg1, void* pArg2, void* pArg3)
{
    if (g_0000000149D3D4B8)
    {
        sub_00000001404136B0(pArg2, pArg3);
        sub_0000000140413640();
    }
    g_0000000149D3D4B8 = (int*)pArg1->p00->p00;
    if (g_0000000149D3D4B8)
    {
        AUTOMAP_LoadAutomapLayer(pArg2, pArg3);
    }
}
