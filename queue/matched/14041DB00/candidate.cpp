// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041DB00;
struct Object_14041DB00
{
    void* p00;                          // 0x00
};

extern char g_0000000149951D20[];   // 0x0000000149951D20
extern char g_0000000149D3D4C0[];   // 0x0000000149D3D4C0
void sub_00000001404197C0(void*, void*, void*, void*);   // 0x00000001404197C0

// 0x000000014041DB00
void sub_000000014041DB00(Object_14041DB00* pArg1, ...)
{
    sub_00000001404197C0(g_0000000149951D20, (void*)"Automap tilesets must all have the same scale", g_0000000149D3D4C0, pArg1->p00);
}
