// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1429F5720;
struct Object_1429F5720_1;
struct Object_1429F5720_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1429F5720
{
    char _unk0x00[0xA0];
    Object_1429F5720_1* pA0;                // 0xA0
    char _unk0xA8[0x8];
    void* pB0;                              // 0xB0
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_00000001429961B0();   // 0x00000001429961B0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320
int sub_00000001429F9AA0(void*);   // 0x00000001429F9AA0
void* sub_0000000142A0DE20(void*);   // 0x0000000142A0DE20

// 0x00000001429F5720
int sub_00000001429F5720(void* pArg1)
{
    Object_1429F5720* pLocal1 = (Object_1429F5720*)sub_000000014298EB80();
    void* pLocal2 = sub_00000001429961B0();
    if (sub_0000000142950570(pArg1, sub_0000000142A0DE20(pLocal2), 0))
    {
        for (int nLocal3 = 0; nLocal3 < pLocal1->pA0->n40; ++nLocal3)
        {
            void* pLocal4 = &pLocal1->pA0->n40;
            void* pLocal5 = *(void**)sub_00000001429C2320(pLocal4, nLocal3);
            sub_00000001429974F0(pLocal5);
            void* pLocal6;
            ImVec2* pLocal7 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f);
            bool bLocal8;
            if (pLocal5 == pLocal2)
                bLocal8 = true;
            else
                bLocal8 = false;
            void* pLocal9 = sub_0000000142A0DE20(pLocal5);
            if (sub_0000000142959ED0((char const*)pLocal9, bLocal8, 0, *pLocal7))
                pLocal1->pB0 = pLocal5;
            sub_00000001429975D0();
        }
        sub_0000000142951060();
    }
    sub_0000000142996790(0.0f, -1.0f);
    return sub_00000001429F9AA0((void*)"- Load additional fonts with io.Fonts->AddFontFromFileTTF().\n- The font atlas is built when calling io.Fonts->GetTexDataAsXXXX() or io.Fonts->Build().\n- Read FAQ and docs/FONTS.md for more details.\n- If you need to add/remove fonts at runtime (e.g. for DPI change), do it before calling NewFrame().");
}
