// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct ImVec2;
struct Object_1403D4670;
struct Object_141461780;
struct Object_141461780_1;
struct Object_1439BA750;
struct Object_141461780_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0xBF];
    short anFC[1];                          // 0xFC
};
struct Object_141461780
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
    char _unk0x194[0x4];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0xC];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x11F];
    int n2E0;                               // 0x2E0
    int n2E4;                               // 0x2E4
    unsigned char n2E8;                     // 0x2E8
};

extern char g_0000000145ECFF9D[];   // 0x0000000145ECFF9D
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_000000014036B020();   // 0x000000014036B020
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
void sub_0000000141462F50(void*, int, int, unsigned char, void*);   // 0x0000000141462F50
void sub_00000001414634B0(void*, int, void*);   // 0x00000001414634B0
int sub_00000001414664D0(int);   // 0x00000001414664D0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141461780
void sub_0000000141461780(Object_141461780* pArg1, Object_141461780_1* pArg2)
{
    if (sub_000000014294FEC0((char const*)"Area", &pArg1->n1B8, sub_00000001414664D0(0)))
    {
        pArg1->n2E4 = 0;
        pArg1->n2E0 = 0;
    }
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294FEC0((char const*)"Manual", &pArg1->n1B8, sub_00000001414664D0(1)))
        pArg1->n2E4 = 0;
    unsigned char nLocal1 = sub_000000014036B020();
    void* pLocal2;
    void* pLocal3;
    int nLocal4;
    switch (pArg1->n1B8)
    {
    case 0:
        pLocal2 = &pArg1->n1C0;
        sub_00000001439BA440(pLocal2, 0);
        pLocal3 = nullptr;
        if (pArg1->n190 > -1 && pArg2)
        {
            bool bLocal5 = Byte(nLocal1) != Byte(1) && pArg1->n1A8 > 0 && !(pArg2->an3C[0] & gdwBitMasks[2]) && !(pArg2->an3C[0] & gdwBitMasks[6]);
            if (bLocal5 || pArg1->n198)
            {
                void* pLocal6;
                sub_00000001429946F0((void*)"Area", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 3e+02f, 1e+02f), 1, 0);
                for (int nLocal7 = 1; nLocal7 < DataTablesGetNumLevels(nLocal1); ++nLocal7)
                {
                    int nLocal8 = nLocal7;
                    void* pLocal9 = sub_0000000140403860(nLocal1, nLocal8);
                    Object_1439BA750* pLocal10;
                    if (!bcIsStrNullOrEmpty((char*)pLocal9) && (pLocal10 = (Object_1439BA750*)(&pArg1->n1C0), sub_00000001439BA750(pLocal10, pLocal9)))
                    {
                        void* pLocal11;
                        ImVec2* pLocal12 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f);
                        if (sub_0000000142959ED0((char const*)pLocal9, pArg1->n2E0 == nLocal8 ? true : false, 0, *pLocal12))
                            pArg1->n2E0 = nLocal8;
                        if (pArg1->n2E0 == nLocal8)
                        {
                            int nLocal13 = sub_00000001409AF480(nLocal1, nLocal8, (unsigned char)pArg1->n1A8, Byte(sub_000000014036B020()) != Byte(1) ? 1 : 0);
                            int nLocal14 = pArg2->anFC[pArg1->n1A8];
                            sub_0000000141462F50(pArg1, nLocal13, nLocal14, bLocal5, pArg2);
                            pLocal3 = pLocal9;
                        }
                    }
                }
                sub_00000001429947C0();
                sub_000000014294E2D0((void*)"Selected: %s", !bcIsStrNullOrEmpty((char*)pLocal3) ? pLocal3 : g_0000000145ECFF9D);
            }
            else
            {
                sub_00000001414634B0(pArg1, pArg2->anFC[pArg1->n1A8], pArg2);
                sub_000000014294E2D0((void*)"Monster does not use area level");
            }
        }
        else
            sub_000000014294E2D0((void*)"Requires selected monster");
        if (sub_000000014033EFC0(&pArg1->n2E8) > nullptr)
        {
            void* pLocal15 = sub_000000014033DC20(&pArg1->n2E8);
            int nLocal16 = pArg1->n2E4;
            sub_000000014294E2D0((void*)"Level: %d (%s)", nLocal16, pLocal15);
        }
        else
            sub_000000014294E2D0((void*)"Level: %d", pArg1->n2E4);
        break;
    case 1:
        sub_000000014294E2D0((void*)"Level: ");
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142953CB0((void*)"##ManualLevelInput", &pArg1->n2E4, 1, 10, 0);
        nLocal4 = 0;
        pArg1->n2E4 = *(int*)bcMax(&pArg1->n2E4, &nLocal4);
    }
}
