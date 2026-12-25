// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14371C0C0;
struct Object_14371C0C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
};
struct Interface_14371C0C0
{
    virtual int vf0(void*, void*);
};
struct Interface_14371C0C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, void*, void*);
};

extern char g_0000000148415028[];   // 0x0000000148415028
extern char g_0000000148415130[];   // 0x0000000148415130
extern char g_0000000148415448[];   // 0x0000000148415448

// 0x000000014371C0C0
bool sub_000000014371C0C0(Object_14371C0C0* pArg1)
{
    void* pLocal1 = 0;
    int nLocal2 = ((Interface_14371C0C0*)pArg1->p28)->vf0(g_0000000148415448, &pLocal1);
    if (nLocal2 < 0)
    {
        if (pLocal1)
        {
            ((Interface_14371C0C0_1*)pLocal1)->vf2();
        }
        return false;
    }
    nLocal2 = ((Interface_14371C0C0_1*)pLocal1)->vf3(g_0000000148415028, pArg1 ? &pArg1->n08 : 0, &pArg1->n20);
    if (nLocal2 < 0)
    {
        pArg1->n20 = -1;
        ((Interface_14371C0C0_1*)pLocal1)->vf2();
        return false;
    }
    nLocal2 = ((Interface_14371C0C0_1*)pLocal1)->vf3(g_0000000148415130, pArg1 ? &pArg1->n10 : 0, &pArg1->n24);
    if (nLocal2 < 0)
    {
        pArg1->n24 = -1;
        ((Interface_14371C0C0_1*)pLocal1)->vf2();
        return true;
    }
    ((Interface_14371C0C0_1*)pLocal1)->vf2();
    return true;
}
