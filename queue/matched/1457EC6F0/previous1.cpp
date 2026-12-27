// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall SafeArrayGetLBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayGetUBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayAccessData(void*, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayUnaccessData(void*);
struct Object_1457EC6F0;
struct Object_1457EC6F0_1;
struct Object_1457EC6F0_2;
struct Object_1457EC6F0_3;
struct Object_1457EC6F0_4;
struct Object_1457EC6F0_5;
struct Object_1457EC6F0_6;
struct Object_1457EC6F0_7;
struct Object_1457EC6F0
{
    void* _unk0x00[5];
};
struct Object_1457EC6F0_1
{
    void* _unk0x00[5];
};
struct Object_1457EC6F0_2
{
    void* _unk0x00[5];
};
struct Object_1457EC6F0_3
{
    void* _unk0x00[5];
};
struct Object_1457EC6F0_4
{
    void* _unk0x00[5];
};
struct Object_1457EC6F0_5
{
    long long _unk0x00[7];
};
struct Object_1457EC6F0_6
{
    long long _unk0x00[7];
};
struct Object_1457EC6F0_7
{
    void* p00;                          // 0x00
};
struct Interface_1457EC6F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(int, int, int, void*);
};

struct Object_1451FF8C0
{
    void* sub_00000001451FF8C0(void*, unsigned long long, unsigned long long);   // 0x00000001451FF8C0
    void* _unk0x00[1];
};
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_000000014579BE40(void*);   // 0x000000014579BE40
bool sub_00000001457EEA50(void*, void*);   // 0x00000001457EEA50
void sub_00000001457EFDC0(void*, void*, void*);   // 0x00000001457EFDC0
void sub_00000001457EFEC0(void*, void*, void*);   // 0x00000001457EFEC0
void* sub_00000001457F05F0(void*);   // 0x00000001457F05F0
void* sub_00000001457F1400(void*, void*);   // 0x00000001457F1400

// 0x00000001457EC6F0
void* sub_00000001457EC6F0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    int nLocal1 = ((Interface_1457EC6F0*)pArg2)->vf7(0, 0, 0, &pLocal2);
    if (nLocal1 < 0)
    {
        Object_1457EC6F0 tLocal3;
        sub_00000001457EFEC0(pArg1, &nLocal1, sub_00000001457F05F0(&tLocal3));
        sub_000000014579BE40(&tLocal3);
        return pArg1;
    }
    int nLocal4;
    nLocal1 = SafeArrayGetLBound(pLocal2, 1, &nLocal4);
    if (nLocal1 < 0)
    {
        Object_1457EC6F0_1 tLocal5;
        sub_00000001457EFEC0(pArg1, &nLocal1, sub_00000001457F05F0(&tLocal5));
        sub_000000014579BE40(&tLocal5);
        return pArg1;
    }
    int nLocal6;
    nLocal1 = SafeArrayGetUBound(pLocal2, 1, &nLocal6);
    if (nLocal1 < 0)
    {
        Object_1457EC6F0_2 tLocal7;
        sub_00000001457EFEC0(pArg1, &nLocal1, sub_00000001457F05F0(&tLocal7));
        sub_000000014579BE40(&tLocal7);
        return pArg1;
    }
    void* pLocal8;
    nLocal1 = SafeArrayAccessData(pLocal2, &pLocal8);
    if (nLocal1 < 0)
    {
        Object_1457EC6F0_3 tLocal9;
        sub_00000001457EFEC0(pArg1, &nLocal1, sub_00000001457F05F0(&tLocal9));
        sub_000000014579BE40(&tLocal9);
        return pArg1;
    }
    Object_1457EC6F0_4 tLocal10;
    sub_00000001457F05F0(&tLocal10);
    unsigned long long nLocal11 = 0;
    int nLocal12 = nLocal4;
    for (; nLocal12 <= nLocal6; ++nLocal12)
    {
        unsigned char nLocal14;
        void* pLocal13 = sub_000000014337AD30(&nLocal14);
        void* pLocal15 = (void*)((long long*)pLocal8)[nLocal12];
        Object_1457EC6F0_5 tLocal16;
        sub_000000014337AD40(&tLocal16, pLocal15, pLocal13);
        Object_1457EC6F0_6 tLocal18;
        unsigned char nLocal17 = (unsigned char)sub_00000001457EEA50(((Object_1451FF8C0*)(&tLocal16))->sub_00000001451FF8C0(&tLocal18, 0, 2), (void*)"_");
        sub_000000014337E900(&tLocal18);
        if (nLocal17)
        {
            void* pLocal19 = (void*)nLocal11;
            ++nLocal11;
            ((Object_1457EC6F0_7*)sub_00000001457F1400(&tLocal10, &tLocal16))->p00 = pLocal19;
        }
        sub_000000014337E900(&tLocal16);
    }
    nLocal1 = SafeArrayUnaccessData(pLocal2);
    sub_00000001457EFDC0(pArg1, &nLocal1, &tLocal10);
    sub_000000014579BE40(&tLocal10);
    return pArg1;
}
