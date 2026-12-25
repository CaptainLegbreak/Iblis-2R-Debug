// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C370;
struct Object_1429A3DF0;
struct ImGuiContext
{
    char _unk0x00[0x3C];
    int an3C[1];                            // 0x3C
    char _unk0x40[0x1BB8];
    Object_1429A3DF0* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x24];
    int n1C6C;                              // 0x1C6C
    char _unk0x1C70[0x8];
    int n1C78;                              // 0x1C78
    char _unk0x1C7C[0x4];
    int n1C80;                              // 0x1C80
    char _unk0x1C84[0xA4];
    void* p1D28;                            // 0x1D28
};
struct Object_14298C370
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1429A3DF0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x14];
    float f24;                              // 0x24
    char _unk0x28[0x30];
    float f58;                              // 0x58
    char _unk0x5C[0x4];
    float f60;                              // 0x60
    char _unk0x64[0xE0];
    int n144;                               // 0x144
    char _unk0x148[0x9];
    unsigned char n151;                     // 0x151
    char _unk0x152[0xD6];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x19F];
    Object_14298C370 at3C8[1];              // 0x3C8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(void*);   // 0x000000014298BB20
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
bool sub_000000014299ADD0(int);   // 0x000000014299ADD0
bool sub_000000014299AE40(int, unsigned char);   // 0x000000014299AE40
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429A3DF0(Object_1429A3DF0*, float);   // 0x00000001429A3DF0
bool sub_00000001429C3360(int);   // 0x00000001429C3360
bool sub_00000001429C3560(void*);   // 0x00000001429C3560

// 0x00000001429AD7B0
float sub_00000001429AD7B0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1C78 != -1 || !pLocal1->p1BF8)
        return 0.0f;
    if (pLocal1->p1BF8->n0C & 0x40000 || pLocal1->p1D28 || pLocal1->n1C44 != 0)
        return 0.0f;
    Object_1429A3DF0* pLocal2 = pLocal1->p1BF8;
    unsigned char nLocal3 = sub_000000014299ADD0(pLocal1->an3C[5]) && !sub_00000001429C3360(5) ? true : false;
    unsigned char nLocal4 = sub_000000014299ADD0(pLocal1->an3C[6]) && !sub_00000001429C3360(6) ? true : false;
    unsigned char nLocal5 = sub_000000014299AE40(pLocal1->an3C[7], 1) && !sub_00000001429C3360(7) ? true : false;
    unsigned char nLocal6 = sub_000000014299AE40(pLocal1->an3C[8], 1) && !sub_00000001429C3360(8) ? true : false;
    if (nLocal3 != nLocal4 || nLocal5 != nLocal6)
    {
        if (pLocal2->n144 == 0 && pLocal2->n151)
        {
            if (sub_000000014299AE40(pLocal1->an3C[5], 1))
                sub_00000001429A3DF0(pLocal2, pLocal2->f58 - sub_000000014298C370((Object_14298C370*)(&pLocal2->n228)));
            else if (sub_000000014299AE40(pLocal1->an3C[6], 1))
                sub_00000001429A3DF0(pLocal2, pLocal2->f58 + sub_000000014298C370((Object_14298C370*)(&pLocal2->n228)));
            else if (nLocal5)
                sub_00000001429A3DF0(pLocal2, 0.0f);
            else if (nLocal6)
                sub_00000001429A3DF0(pLocal2, pLocal2->f60);
        }
        else
        {
            Object_14298C370* pLocal7 = &pLocal2->at3C8[pLocal1->n1C44];
            float fLocal8 = sub_000000014298C370((Object_14298C370*)(&pLocal2->n228));
            float fLocal9 = fLocal8 - sub_000000014298BB20(pLocal2) * 1.0f;
            float fLocal10 = sub_00000001429A04D0(0.0f, fLocal9 + sub_000000014298C370(pLocal7));
            float fLocal11 = 0.0f;
            if (sub_000000014299AE40(pLocal1->an3C[5], 1))
            {
                fLocal11 = -fLocal10;
                pLocal1->n1C78 = 3;
                pLocal1->n1C80 = 2;
                pLocal1->n1C6C = 48;
            }
            else if (sub_000000014299AE40(pLocal1->an3C[6], 1))
            {
                fLocal11 = fLocal10;
                pLocal1->n1C78 = 2;
                pLocal1->n1C80 = 3;
                pLocal1->n1C6C = 48;
            }
            else if (nLocal5)
            {
                float fLocal12 = -pLocal2->f58;
                pLocal7->f0C = fLocal12;
                pLocal7->f04 = fLocal12;
                if (sub_00000001429C3560(pLocal7))
                {
                    pLocal7->f08 = 0.0f;
                    pLocal7->f00 = 0.0f;
                }
                pLocal1->n1C78 = 3;
                pLocal1->n1C6C = 80;
            }
            else if (nLocal6)
            {
                float fLocal13 = pLocal2->f60 + pLocal2->f24 - pLocal2->f58;
                pLocal7->f0C = fLocal13;
                pLocal7->f04 = fLocal13;
                if (sub_00000001429C3560(pLocal7))
                {
                    pLocal7->f08 = 0.0f;
                    pLocal7->f00 = 0.0f;
                }
                pLocal1->n1C78 = 2;
                pLocal1->n1C6C = 80;
            }
            return fLocal11;
        }
    }
    return 0.0f;
}
