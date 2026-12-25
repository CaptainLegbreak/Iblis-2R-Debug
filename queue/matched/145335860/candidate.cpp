// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Object_145335860;
struct Object_145335860
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Interface_145335860
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern char g_000000014B89C0A0[];   // 0x000000014B89C0A0
void* sub_00000001453346F0(void*);   // 0x00000001453346F0
bool sub_00000001453357B0(int*, int);   // 0x00000001453357B0

// 0x0000000145335860
void* sub_0000000145335860()
{
    Object_145335860* pLocal1 = (Object_145335860*)sub_00000001453346F0(g_000000014B89C0A0);
    if (pLocal1 && sub_00000001453357B0((int*)pLocal1->p18, pLocal1->n08))
    {
        ((Interface_145335860*)g_000000014B89C070)->vf2(pLocal1);
        pLocal1 = 0;
    }
    return pLocal1;
}
