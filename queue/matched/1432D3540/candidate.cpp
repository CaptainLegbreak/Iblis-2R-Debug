// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetWindowRect(void*, void*);
struct Object_140618580;
struct Object_140618580_1;
struct Object_1432D3540;
struct Object_1432D3540_1;
struct Object_1432D3540_2;
struct Object_1432D3540_3;
struct Object_1432D3540_4;
struct Object_1432D3540_5;
struct Object_1432D3540_6;
struct alignas(8) Object_1432D3540
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
};
struct Object_1432D3540_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1432D3540_2
{
    long long _unk0x00[2];
};
struct Object_1432D3540_3
{
    int n00;                            // 0x00
};
struct Object_1432D3540_4
{
    int n00;                            // 0x00
};
struct Object_1432D3540_5
{
    int n00;                            // 0x00
};
struct Object_1432D3540_6
{
    int n00;                            // 0x00
};
struct Interface_1432D3540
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
    virtual void vf11();
    virtual int vf12(int, void*);
};
struct Interface_1432D3540_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(int, void*);
};
struct Interface_1432D3540_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(void*);
};
struct Interface_1432D3540_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580

// 0x00000001432D3540
void* sub_00000001432D3540(Object_1432D3540_1* pArg1, void* pArg2)
{
    Object_1432D3540 tLocal1;
    GetWindowRect(pArg2, &tLocal1);
    void* pLocal2 = 0;
    float fLocal3 = -1.0f;
    void* pLocal4 = 0;
    int nLocal5 = 0;
    for (; ; ++nLocal5)
    {
        int nLocal6 = ((Interface_1432D3540*)pArg1->p48)->vf12(nLocal5, &pLocal4);
        if (nLocal6 == -0x7785FFFE || nLocal6 == -0x7785FFDE)
        {
            break;
        }
        if (!pLocal4)
        {
            continue;
        }
        int nLocal7 = 0;
        void* pLocal8;
        for (; ((Interface_1432D3540_1*)pLocal4)->vf7(nLocal7, &pLocal8) != -0x7785FFFE; ++nLocal7)
        {
            if (!pLocal8)
            {
                continue;
            }
            int nLocal9 = tLocal1.n00;
            int nLocal10 = tLocal1.n04;
            int nLocal11 = tLocal1.n08;
            int nLocal12 = tLocal1.n0C;
            int nLocal13 = ((Interface_1432D3540_2*)pLocal8)->vf7(&tLocal1.n28);
            if (nLocal13 >= 0)
            {
                *(Object_1432D3540_2*)(&tLocal1.n10) = *(Object_1432D3540_2*)(&tLocal1.n68);
                int nLocal14 = tLocal1.n10;
                int nLocal15 = tLocal1.n14;
                int nLocal16 = tLocal1.n18;
                int nLocal17 = tLocal1.n1C;
                int nLocal19 = ((Object_1432D3540_3*)((Object_1432D3540_3*)sub_0000000140618580((Object_140618580*)(&nLocal11), (Object_140618580_1*)(&nLocal16))))->n00 - ((Object_1432D3540_4*)sub_00000001404AA3B0(&nLocal9, &nLocal14))->n00;
                int nLocal20 = 0;
                int nLocal22 = ((Object_1432D3540_5*)((Object_1432D3540_5*)sub_0000000140618580((Object_140618580*)(&nLocal12), (Object_140618580_1*)(&nLocal17))))->n00 - ((Object_1432D3540_4*)sub_00000001404AA3B0(&nLocal10, &nLocal15))->n00;
                int nLocal23 = 0;
                Object_1432D3540_6* pLocal24 = (Object_1432D3540_6*)sub_00000001404AA3B0(&nLocal20, &nLocal19);
                int nLocal25 = pLocal24->n00 * ((Object_1432D3540_4*)sub_00000001404AA3B0(&nLocal23, &nLocal22))->n00;
                if ((float)nLocal25 > fLocal3)
                {
                    if (pLocal2)
                    {
                        ((Interface_1432D3540_3*)pLocal2)->vf2();
                    }
                    pLocal2 = pLocal8;
                    ((Interface_1432D3540_3*)pLocal2)->vf1();
                    fLocal3 = (float)nLocal25;
                }
            }
            ((Interface_1432D3540_2*)pLocal8)->vf2();
        }
        ((Interface_1432D3540_1*)pLocal4)->vf2();
    }
    return pLocal2;
}
