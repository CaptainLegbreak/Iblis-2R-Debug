// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_1429A01A0;
struct Object_1429A01A0_1;
struct Object_1429AECA0;
struct Object_1429AECA0_1;
struct Object_1429AECA0_1
{
    char _unk0x00[0x8];
};
struct Object_1429A01A0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    Object_1429AECA0_1 t130;                // 0x130
    char _unk0x138[0x1468];
    float f15A0;                            // 0x15A0
    float f15A4;                            // 0x15A4
    char _unk0x15A8[0x650];
    Object_1429AECA0* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x6];
    unsigned char n1C4E;                    // 0x1C4E
    unsigned char n1C4F;                    // 0x1C4F
    char _unk0x1C50[0x440];
    Object_1429AECA0_1 t2090;               // 0x2090
};
struct Object_14298C370
{
    float f00;                              // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
};
struct Object_1429AECA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3B7];
    Object_14298C370 at3C8[1];              // 0x3C8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_00000001429A01A0(Object_1403D4670*, Object_1429A01A0_1*, Object_1429A01A0*, void*);   // 0x00000001429A01A0
void* sub_00000001429A0400(void*, void*);   // 0x00000001429A0400
float sub_00000001429A0480(float, float);   // 0x00000001429A0480
void* sub_00000001429AA570(void*);   // 0x00000001429AA570

// 0x00000001429AECA0
void* sub_00000001429AECA0(Object_1429AECA0_1* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1C4E || !pLocal1->n1C4F || !pLocal1->p1BF8)
    {
        if (sub_000000014299B3D0(&pLocal1->t130))
        {
            *pArg1 = pLocal1->t130;
            return pArg1;
        }
        *pArg1 = pLocal1->t2090;
        return pArg1;
    }
    else
    {
        Object_14298C370* pLocal2 = &pLocal1->p1BF8->at3C8[pLocal1->n1C44];
        float fLocal3 = sub_000000014298C370(pLocal2);
        float fLocal4 = pLocal1->f15A4;
        float fLocal5 = pLocal2->f0C - sub_00000001429A0480(fLocal4, fLocal3);
        float fLocal6 = sub_000000014298C6D0((Object_14298C6D0*)pLocal2);
        float fLocal7 = pLocal1->f15A0 * 4.0f;
        float fLocal8 = pLocal2->f00 + sub_00000001429A0480(fLocal7, fLocal6);
        void* pLocal9;
        void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), fLocal8, fLocal5);
        void* pLocal11 = &pLocal1->p1BF8->n10;
        void* pLocal12;
        sub_000000014299F9C0(&pLocal12, pLocal11, pLocal10);
        Object_1429A01A0 tLocal13;
        sub_00000001429AA570(&tLocal13);
        void* pLocal14;
        sub_00000001429A0400(pArg1, sub_00000001429A01A0((Object_1403D4670*)(&pLocal14), (Object_1429A01A0_1*)(&pLocal12), &tLocal13, tLocal13.p08));
        return pArg1;
    }
}
