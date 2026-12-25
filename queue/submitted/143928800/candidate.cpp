// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143928800;
struct Object_143928800
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

extern char g_000000014834A690[];   // 0x000000014834A690
void sub_000000014395F4A0(void*);   // 0x000000014395F4A0
void sub_000000014395F570(void*);   // 0x000000014395F570

// 0x0000000143928800
void* sub_0000000143928800(Object_143928800* pArg1, void* pArg2)
{
    sub_000000014395F4A0(pArg1);
    pArg1->p00 = g_000000014834A690;
    pArg1->p10 = pArg2;
    sub_000000014395F570(pArg1);
    return pArg1;
}
