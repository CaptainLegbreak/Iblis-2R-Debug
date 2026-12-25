// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_1429A62C0;
struct Object_1429A62C0_1;
struct Object_1429A62C0_2;
struct Object_1429A62C0_2
{
    char _unk0x00[0x7E];
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x6];
    unsigned char n85;                      // 0x85
    char _unk0x86[0x16];
    int n9C;                                // 0x9C
};
struct Object_1429A62C0_1
{
    char _unk0x00[0x10];
};
struct Object_1429A62C0
{
    float f00;                              // 0x00
    char _unk0x04[0xC];
};
#pragma pack(push, 1)
struct ImGuiContext
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x14DF];
    float f1610;                            // 0x1610
    char _unk0x1614[0x18];
    Object_1429A62C0 at162C[1];             // 0x162C
    char _unk0x163C[0x961];
    unsigned char n1F9D;                    // 0x1F9D
    unsigned char n1F9E;                    // 0x1F9E
    char _unk0x1F9F[0x103D];
    int n2FDC;                              // 0x2FDC
};
#pragma pack(pop)

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_00000001429952E0(float);   // 0x00000001429952E0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_00000001429A1CE0(void*);   // 0x00000001429A1CE0
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x00000001429A62C0
void sub_00000001429A62C0(int nArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1F9D || pLocal1->n1F9E)
    {
        void* pLocal2;
        void* pLocal3;
        sub_000000014299F9C0(&pLocal3, &pLocal1->n130, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 16.0f * pLocal1->f1610, 8.0f * pLocal1->f1610));
        void* pLocal4;
        sub_0000000142994F80((Object_142994F80*)(&pLocal3), 0, (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f));
        sub_00000001429952E0(pLocal1->at162C[4].f00 * 0.6f);
        nArg2 |= 1;
    }
    Object_1429A62C0_1 tLocal5;
    sub_0000000142A0F8C0(&tLocal5, (void*)16, (void*)"##Tooltip_%02d", pLocal1->n2FDC);
    if (nArg2 & 1)
    {
        Object_1429A62C0_2* pLocal6 = (Object_1429A62C0_2*)sub_00000001429A1CE0(&tLocal5);
        if (pLocal6 && pLocal6->n7E)
        {
            pLocal6->n85 = 1;
            pLocal6->n9C = 1;
            int nLocal7 = pLocal1->n2FDC + 1;
            pLocal1->n2FDC = nLocal7;
            sub_0000000142A0F8C0(&tLocal5, (void*)16, (void*)"##Tooltip_%02d", nLocal7);
        }
    }
    int nLocal8 = 0x20C0347;
    sub_0000000142991060(&tLocal5, nullptr, nLocal8 | nArg1);
}
