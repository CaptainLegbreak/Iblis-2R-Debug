// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1408FF990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(int);
};

extern void* g_0000000149E90898;   // 0x0000000149E90898

// 0x00000001408FF990
void sub_00000001408FF990()
{
    void* pLocal1 = g_0000000149E90898;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_1408FF990*)pLocal1)->vf11(1);
    }
    else
    {
        pLocal2 = 0;
    }
    g_0000000149E90898 = 0;
}
