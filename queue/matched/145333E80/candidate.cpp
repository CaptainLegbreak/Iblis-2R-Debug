// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Object_145333E80;
struct Object_145333E80
{
    long long _unk0x00[4];
};
struct Interface_145333E80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, int, void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
unsigned char sub_00000001453356B0(unsigned char*, void*);   // 0x00000001453356B0

// 0x0000000145333E80
unsigned char sub_0000000145333E80(void* pArg1, void* pArg2, int nArg3)
{
    Object_145333E80 tLocal1;
    ((Interface_145333E80*)g_000000014B89C070)->vf6(pArg2, nArg3, &tLocal1);
    return sub_00000001453356B0((unsigned char*)pArg1, &tLocal1);
}
