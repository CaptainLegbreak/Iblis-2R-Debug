// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14371E090;
struct Object_14371E090_1;
struct Object_14371E090_2;
struct Object_14371E090_3;
struct Object_14371E090
{
    long long _unk0x00[128];
};
struct Object_14371E090_1
{
    void* _unk0x00[2];
};
struct Object_14371E090_2
{
    void* p00;                          // 0x00
};
struct Object_14371E090_3
{
    long long _unk0x00[128];
};
struct Interface_14371E090
{
    virtual int vf0(void*, void*);
};
struct Interface_14371E090_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char g_00000001482693A4[];   // 0x00000001482693A4
int sub_00000001437232B0(void*);   // 0x00000001437232B0
int sub_0000000145A5FB12(void*, void*);   // 0x0000000145A5FB12

// 0x000000014371E090
void* sub_000000014371E090(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14371E090 tLocal5 = {};
    Object_14371E090_1 tLocal1 = {};
    Object_14371E090_2* pLocal2;
    if (sub_0000000145A5FB12(pArg3, &tLocal1) == sub_00000001437232B0(g_00000001482693A4) && ((Interface_14371E090*)pArg2)->vf0(&tLocal1, &pLocal2) == sub_00000001437232B0(g_00000001482693A4))
    {
        void* pLocal3 = pLocal2->p00;
        void* pLocal4 = (void*)((long long*)pLocal3)[nArg4 + 6];
        ((void (*)(void*, void*))pLocal4)(pLocal2, &tLocal5);
        ((Interface_14371E090_1*)pLocal2)->vf2();
    }
    *(Object_14371E090_3*)pArg1 = *(Object_14371E090_3*)(&tLocal5);
    return pArg1;
}
