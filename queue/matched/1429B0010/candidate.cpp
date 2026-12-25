// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298BB20_1;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_14299FA80;
struct Object_14299FA80_1;
struct Object_14299FAE0;
struct Object_14299FAE0_1;
struct Object_1429A0400;
struct Object_1429A2070;
struct Object_1429A3DC0;
struct Object_1429A3DF0;
struct Object_1429B0010;
struct Object_1429B0010_1;
struct Object_1429B0010_2;
struct Object_1429B0010_3;
struct Object_1429B0010_4;
struct Object_1429B0010
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x1C];
    float f38;                          // 0x38
    char _unk0x3C[0x78];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x7B];
    unsigned char n130;                 // 0x130
    char _unk0x131[0xF];
    float f140;                         // 0x140
    float f144;                         // 0x144
    unsigned char n148;                 // 0x148
    unsigned char n149;                 // 0x149
    char _unk0x14A[0x193E];
    void* p1A88;                        // 0x1A88
    char _unk0x1A90[0x10];
    void* p1AA0;                        // 0x1AA0
    unsigned char n1AA8;                // 0x1AA8
    char _unk0x1AA9[0x7];
    float f1AB0;                        // 0x1AB0
};
struct Object_1429B0010_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x2C];
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    char _unk0x64[0x1D];
    unsigned char n81;                  // 0x81
    char _unk0x82[0x1A6];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7F];
    float f2A8;                         // 0x2A8
    char _unk0x2AC[0xEC];
    void* p398;                         // 0x398
};
struct Object_1429B0010_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1429B0010_3
{
    void* p00;                          // 0x00
};
struct Object_1429B0010_4
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(Object_14298BB20_1*);   // 0x000000014298BB20
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_000000014299FA80(void*, Object_14299FA80*, Object_14299FA80_1*);   // 0x000000014299FA80
void* sub_000000014299FAE0(void*, Object_14299FAE0*, Object_14299FAE0_1*);   // 0x000000014299FAE0
float sub_00000001429A03A0(void*);   // 0x00000001429A03A0
float sub_00000001429A03E0(float);   // 0x00000001429A03E0
void* sub_00000001429A0400(void*, Object_1429A0400*);   // 0x00000001429A0400
float sub_00000001429A0480(float, float);   // 0x00000001429A0480
void sub_00000001429A2070(Object_1429A2070*, void*, int);   // 0x00000001429A2070
void sub_00000001429A3DC0(Object_1429A3DC0*, float);   // 0x00000001429A3DC0
void sub_00000001429A3DF0(Object_1429A3DF0*, float);   // 0x00000001429A3DF0
void sub_00000001429B3BD0(void*);   // 0x00000001429B3BD0
float sub_00000001429B3C40(float, float, float);   // 0x00000001429B3C40

// 0x00000001429B0010
void sub_00000001429B0010()
{
    Object_1429B0010* pLocal1 = (Object_1429B0010*)GImGui_00000001434F0E50;
    if (pLocal1->p1AA0)
    {
        pLocal1->f1AB0 -= pLocal1->f18;
        void* pLocal2;
        if (sub_000000014299B3D0(0) && sub_00000001429A03A0(sub_000000014299FA20(&pLocal2, &pLocal1->n130, &pLocal1->n1AA8)) > pLocal1->f38 * pLocal1->f38)
        {
            pLocal1->f1AB0 = 0.0f;
        }
        if (0.0f >= pLocal1->f1AB0)
        {
            pLocal1->p1AA0 = 0;
            pLocal1->f1AB0 = 0.0f;
        }
    }
    if (pLocal1->f140 == 0.0f && pLocal1->f144 == 0.0f)
    {
        return;
    }
    Object_1429B0010_1* pLocal3 = pLocal1->p1AA0 ? (Object_1429B0010_1*)pLocal1->p1AA0 : (Object_1429B0010_1*)pLocal1->p1A88;
    if (!pLocal3 || pLocal3->n81)
    {
        return;
    }
    if (pLocal1->f140 != 0.0f && pLocal1->n148 && pLocal1->nB4)
    {
        sub_00000001429B3BD0(pLocal3);
        float fLocal4 = sub_00000001429B3C40(pLocal3->f2A8 + pLocal1->f140 * 0.100000001f, 0.5f, 2.5f);
        float fLocal5 = fLocal4 / pLocal3->f2A8;
        pLocal3->f2A8 = fLocal4;
        if (!(pLocal3->n0C & 0x1000000))
        {
            void* pLocal7;
            void* pLocal6 = sub_000000014299FA20(&pLocal7, &pLocal1->n130, &pLocal3->n10);
            void* pLocal9;
            void* pLocal8 = sub_000000014299F920(&pLocal9, &pLocal3->p18, 1.0f - fLocal5);
            void* pLocal11;
            void* pLocal12;
            sub_000000014299FAE0(&pLocal11, (Object_14299FAE0*)sub_000000014299FA80(&pLocal12, (Object_14299FA80*)pLocal8, (Object_14299FA80_1*)pLocal6), (Object_14299FAE0_1*)(&((Object_1429B0010_2*)(&pLocal3->p18))->n00));
            void* pLocal13;
            sub_00000001429A2070((Object_1429A2070*)pLocal3, sub_000000014299F9C0(&pLocal13, &pLocal3->n10, &pLocal11), 0);
            void* pLocal14;
            void* pLocal15;
            *(Object_1429B0010_4*)&pLocal3->p18 = *(Object_1429B0010_4*)&((Object_1429B0010_3*)sub_00000001429A0400(&pLocal14, (Object_1429A0400*)sub_000000014299F920(&pLocal15, &pLocal3->p18, fLocal5)))->p00;
            void* pLocal16;
            void* pLocal17;
            *(Object_1429B0010_4*)&pLocal3->p20 = *(Object_1429B0010_4*)&((Object_1429B0010_3*)sub_00000001429A0400(&pLocal16, (Object_1429A0400*)sub_000000014299F920(&pLocal17, &pLocal3->p20, fLocal5)))->p00;
        }
        return;
    }
    float fLocal18 = pLocal1->f140 != 0.0f && !pLocal1->n149 ? pLocal1->f140 : 0.0f;
    if (fLocal18 != 0.0f && !pLocal1->n148)
    {
        sub_00000001429B3BD0(pLocal3);
        while (pLocal3->n0C & 0x1000000 && (pLocal3->f60 == 0.0f || (pLocal3->n0C & 16 && !(pLocal3->n0C & 512))))
        {
            pLocal3 = (Object_1429B0010_1*)pLocal3->p398;
        }
        if (!(pLocal3->n0C & 16) && !(pLocal3->n0C & 512))
        {
            float fLocal19 = sub_000000014298C370((Object_14298C370*)(&pLocal3->n228)) * 0.670000017f;
            float fLocal20 = sub_00000001429A03E0(sub_00000001429A0480(5.0f * sub_000000014298BB20((Object_14298BB20_1*)pLocal3), fLocal19));
            sub_00000001429A3DF0((Object_1429A3DF0*)pLocal3, pLocal3->f58 - fLocal18 * fLocal20);
        }
    }
    float fLocal21 = pLocal1->f144 != 0.0f && !pLocal1->n149 ? pLocal1->f144 : (pLocal1->f140 != 0.0f && pLocal1->n149 ? pLocal1->f140 : 0.0f);
    if (fLocal21 != 0.0f && !pLocal1->n148)
    {
        sub_00000001429B3BD0(pLocal3);
        while (pLocal3->n0C & 0x1000000 && (pLocal3->f5C == 0.0f || (pLocal3->n0C & 16 && !(pLocal3->n0C & 512))))
        {
            pLocal3 = (Object_1429B0010_1*)pLocal3->p398;
        }
        if (!(pLocal3->n0C & 16) && !(pLocal3->n0C & 512))
        {
            float fLocal22 = sub_000000014298C6D0((Object_14298C6D0*)(&pLocal3->n228)) * 0.670000017f;
            float fLocal23 = sub_00000001429A03E0(sub_00000001429A0480(2.0f * sub_000000014298BB20((Object_14298BB20_1*)pLocal3), fLocal22));
            sub_00000001429A3DC0((Object_1429A3DC0*)pLocal3, pLocal3->f54 - fLocal21 * fLocal23);
        }
    }
}
