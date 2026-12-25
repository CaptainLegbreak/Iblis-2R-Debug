// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101C9F0;
struct Object_1439BC6A0;
struct Object_1439BC6A0_1;
struct Object_1439BC6A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1439BC6A0_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Interface_1439BC6A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
};

extern void* g_000000014B0E70A8;   // 0x000000014B0E70A8
extern void* g_000000014B0E70B8;   // 0x000000014B0E70B8
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143285DB0(void*, void*);   // 0x0000000143285DB0

// 0x00000001439BC6A0
void sub_00000001439BC6A0(Object_1439BC6A0* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1->p00 || pArg1->n14 < pArg1->n10 + nArg2)
    {
        if (pArg1->p00)
        {
            sub_0000000143285DB0(g_000000014B0E70B8, pArg1->p00);
            pArg1->p00 = 0;
        }
        pArg1->n14 = pArg1->n10 + nArg2 + nArg3;
        Object_1439BC6A0_1 tLocal1;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal1));
        tLocal1.n0C = pArg1->n14 * nArg4;
        sub_000000014101EE10(&tLocal1.n18, (void*)"ImGui");
        void* pLocal2;
        if (!sub_000000014101F7F0((unsigned char*)((Interface_1439BC6A0*)g_000000014B0E70A8)->vf2(&pLocal2, &tLocal1, 9, pArg1)))
        {
            return;
        }
        pArg1->p08 = ((Interface_1439BC6A0*)g_000000014B0E70A8)->vf13(pArg1->p00, 0, 0);
    }
}
