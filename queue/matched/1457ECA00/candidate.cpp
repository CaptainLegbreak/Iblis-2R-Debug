// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall VariantClear(void*);
struct Object_1457ECA00;
struct Object_1457ECA00_1;
struct Object_1457ECA00_2;
struct Object_1457ECA00_3;
struct Object_1457ECA00
{
    void* _unk0x00[3];
};
struct Object_1457ECA00_1
{
    void* _unk0x00[3];
};
struct Object_1457ECA00_2
{
    long long _unk0x00[7];
};
struct Object_1457ECA00_3
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Interface_1457ECA00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*, void*, void*);
};

void sub_00000001433757C0(void*);   // 0x00000001433757C0
void* sub_000000014337AD00(void*);   // 0x000000014337AD00
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void sub_000000014579BF50(void*);   // 0x000000014579BF50
void* sub_00000001457EBF80(void*, void*);   // 0x00000001457EBF80
void sub_00000001457F0970(void*, void*);   // 0x00000001457F0970
void sub_00000001457F0A80(void*, void*, void*);   // 0x00000001457F0A80
bool sub_00000001457F13B0(void*, void*);   // 0x00000001457F13B0
void* sub_00000001457F14F0(void*, void*);   // 0x00000001457F14F0
void* sub_00000001457F17E0(void*);   // 0x00000001457F17E0
void sub_00000001457F1930(void*, void*, int);   // 0x00000001457F1930
void sub_00000001457F4140(void*, void*);   // 0x00000001457F4140
void* sub_00000001457F4230(void*, void*);   // 0x00000001457F4230
void* sub_00000001457F4700(void*);   // 0x00000001457F4700

// 0x00000001457ECA00
void* sub_00000001457ECA00(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    void* pLocal1 = sub_000000014337AD00(&nLocal2);
    void* pLocal3 = sub_00000001457F4700(pArg3);
    Object_1457ECA00 tLocal4;
    sub_00000001457F0A80(&tLocal4, pLocal3, pLocal1);
    void* pLocal5;
    sub_00000001457F4140(pArg3, &pLocal5);
    void* pLocal6;
    void* pLocal7;
    for (; sub_00000001457F13B0(&pLocal5, sub_00000001457F4230(pArg3, &pLocal7)); sub_00000001457F1930(&pLocal5, &pLocal6, 0))
    {
        int nLocal10;
        Object_1457ECA00_1 tLocal9;
        int nLocal8 = ((Interface_1457ECA00*)pArg2)->vf4(sub_00000001433B29D0(sub_00000001457F17E0(&pLocal5)), 0, &tLocal9, &nLocal10, 0);
        if (false)
        {
            sub_00000001433757C0(&nLocal10);
        }
        if (nLocal8 < 0)
        {
            continue;
        }
        Object_1457ECA00_2 tLocal12;
        void* pLocal11 = sub_00000001457EBF80(&tLocal12, &tLocal9);
        sub_00000001451FC420(sub_00000001457F14F0(&tLocal4, ((Object_1457ECA00_3*)sub_00000001457F17E0(&pLocal5))->p38), pLocal11);
        sub_000000014337E900(&tLocal12);
        VariantClear(&tLocal9);
    }
    sub_00000001457F0970(pArg1, &tLocal4);
    sub_000000014579BF50(&tLocal4);
    return pArg1;
}
