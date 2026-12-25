// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298B6D0;
struct Object_14298D560;
struct Object_1429AECA0_1;
struct Object_1429C0C50;
struct Object_1429C7E20;
struct Object_1429A5B50;
struct Object_1429A5B50_1;
struct Object_1429A5B50_2;
struct Object_1429A5B50_3;
struct Object_1429A5B50_4;
struct Object_1429A5B50_5;
struct Object_1429A5B50_6;
struct Object_1429A5B50_7;
struct Object_1429A5B50
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x18D7];
    int n1A08;                          // 0x1A08
    char _unk0x1A0C[0x74];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x150];
    int n1BD8;                          // 0x1BD8
    char _unk0x1BDC[0xC];
    int n1BE8;                          // 0x1BE8
    char _unk0x1BEC[0xC];
    void* p1BF8;                        // 0x1BF8
};
struct Object_1429A5B50_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1429A5B50_2
{
    int n00;                            // 0x00
};
struct Object_1429A5B50_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1429A5B50_4
{
    void* p00;                          // 0x00
};
struct Object_1429A5B50_5
{
    void* _unk0x00[2];
};
struct Object_1429A5B50_6
{
    void* p00;                          // 0x00
};
struct Object_1429A5B50_7
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    int n18;                            // 0x18
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(Object_14298B6D0*, int);   // 0x000000014298B6D0
void* sub_000000014298D560(Object_14298D560*);   // 0x000000014298D560
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void sub_00000001429A5D70(int, unsigned char);   // 0x00000001429A5D70
bool sub_00000001429A6040(int, int);   // 0x00000001429A6040
void* sub_00000001429AECA0(Object_1429AECA0_1*);   // 0x00000001429AECA0
void* sub_00000001429C0C50(Object_1429C0C50*);   // 0x00000001429C0C50
void sub_00000001429C7E20(Object_1429C7E20*, void*);   // 0x00000001429C7E20

// 0x00000001429A5B50
void sub_00000001429A5B50(int nArg1, int nArg2)
{
    Object_1429A5B50* pLocal1 = (Object_1429A5B50*)GImGui_00000001434F0E50;
    Object_1429A5B50_3* pLocal2 = (Object_1429A5B50_3*)pLocal1->p1A80;
    int nLocal3 = pLocal1->n1BE8;
    if (nArg2 & 32 && sub_00000001429A6040(0, 128))
    {
        return;
    }
    Object_1429A5B50_1 tLocal4;
    sub_00000001429C0C50((Object_1429C0C50*)(&tLocal4));
    tLocal4.n00 = nArg1;
    tLocal4.p08 = 0;
    tLocal4.p10 = pLocal1->p1BF8;
    tLocal4.n18 = pLocal1->n1A08;
    tLocal4.n1C = ((Object_1429A5B50_2*)sub_000000014298D560((Object_14298D560*)(&pLocal2->nC0)))->n00;
    Object_1429A5B50_5 tLocal5;
    tLocal4.p20 = ((Object_1429A5B50_4*)sub_00000001429AECA0((Object_1429AECA0_1*)(&tLocal5)))->p00;
    Object_1429A5B50_6* pLocal6 = sub_000000014299B3D0(&pLocal1->n130) ? (Object_1429A5B50_6*)(&pLocal1->n130) : (Object_1429A5B50_6*)(&tLocal4.p20);
    tLocal4.p28 = pLocal6->p00;
    if (pLocal1->n1BD8 < nLocal3 + 1)
    {
        void* pLocal7 = &pLocal1->n1BD8;
        sub_00000001429C7E20((Object_1429C7E20*)pLocal7, &tLocal4);
        return;
    }
    void* pLocal8 = &pLocal1->n1BD8;
    if (((Object_1429A5B50_7*)sub_000000014298B6D0((Object_14298B6D0*)pLocal8, nLocal3))->n00 == nArg1)
    {
        void* pLocal9 = &pLocal1->n1BD8;
        if (((Object_1429A5B50_7*)sub_000000014298B6D0((Object_14298B6D0*)pLocal9, nLocal3))->n18 == pLocal1->n1A08 - 1)
        {
            void* pLocal10 = &pLocal1->n1BD8;
            ((Object_1429A5B50_7*)sub_000000014298B6D0((Object_14298B6D0*)pLocal10, nLocal3))->n18 = tLocal4.n18;
            return;
        }
    }
    sub_00000001429A5D70(nLocal3, 0);
    void* pLocal11 = &pLocal1->n1BD8;
    sub_00000001429C7E20((Object_1429C7E20*)pLocal11, &tLocal4);
}
