// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_141460D40;
struct Object_141460D40_1;
struct Object_141460D40_2;
struct Object_141460D40_3;
struct Object_1439BA750;
struct Object_141460D40_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_141460D40_2
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_141460D40_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x11F];
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x3];
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
    unsigned char n1A5;                     // 0x1A5
    char _unk0x1A6[0x13E];
    int n2E4;                               // 0x2E4
};
struct Object_141460D40
{
    short n00;                              // 0x00
    char _unk0x02[0x34];
    short n36;                              // 0x36
    char _unk0x38[0x4];
    unsigned char an3C[1];                  // 0x3C
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145ECFF9B[];   // 0x0000000145ECFF9B
extern char g_0000000145ECFF9C[];   // 0x0000000145ECFF9C
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_000000014036B020();   // 0x000000014036B020
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_0000000140A8D3C0(unsigned char, short);   // 0x0000000140A8D3C0
void* sub_0000000140A8ECC0(unsigned char, int);   // 0x0000000140A8ECC0
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_00000001414664E0(int);   // 0x00000001414664E0
void* sub_00000001414674F0(void*, void*);   // 0x00000001414674F0
void* sub_000000014146A7A0(void*);   // 0x000000014146A7A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
float sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141460D40
void* sub_0000000141460D40(Object_141460D40_1* pArg1)
{
    Object_141460D40* pLocal1 = nullptr;
    if (sub_000000014294FEC0((char const*)"Normal", &pArg1->n68, sub_00000001414664E0(0)))
    {
        pArg1->n190 = -1;
        pArg1->n2E4 = 0;
    }
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294FEC0((char const*)"Super Unique", &pArg1->n68, sub_00000001414664E0(1)))
    {
        pArg1->n190 = -1;
        pArg1->n2E4 = 0;
    }
    unsigned char nLocal2 = sub_000000014036B020();
    void* pLocal3 = &pArg1->n70;
    sub_00000001439BA440(pLocal3, 0);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)g_0000000145ECFF9B, (unsigned long long)sub_0000000140335370(&nLocal5));
    void* pLocal6;
    sub_00000001429946F0((void*)"MonsterSelect", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 3e+02f, 1e+02f), 1, 0);
    int nLocal7 = pArg1->n68 == 0 ? DataTablesGetMonsterCount(nLocal2) : sub_0000000140A8ED40(nLocal2);
    for (int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        Object_141460D40_2* pLocal9 = pArg1->n68 == 0 ? nullptr : (Object_141460D40_2*)sub_0000000140A8ECC0(nLocal2, nLocal8);
        Object_141460D40* pLocal10 = pArg1->n68 == 0 ? (Object_141460D40*)sub_00000001403A85A0(nLocal2, nLocal8) : (Object_141460D40*)sub_00000001403A85A0(nLocal2, pLocal9->n08);
        void* pLocal11 = pArg1->n68 == 0 ? sub_0000000140F44550(pLocal10->n36) : sub_0000000140F44550(pLocal9->n02);
        void* pLocal12 = sub_0000000140A8D3C0(nLocal2, pLocal10->n00);
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)g_0000000145ECFF9C, (unsigned long long)sub_0000000140335370(&nLocal14));
        sub_00000001404109E0(&tLocal13, (void*)"%s (%s)", pLocal11, pLocal12);
        Object_1439BA750* pLocal15;
        if (!bcIsStrNullOrEmpty((char*)pLocal11) && (pLocal15 = (Object_1439BA750*)(&pArg1->n70), sub_00000001439BA750(pLocal15, sub_000000014033DC20(&tLocal13))))
        {
            void* pLocal16;
            ImVec2* pLocal17 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f);
            bool bLocal18;
            if (pArg1->n190 == nLocal8)
                bLocal18 = true;
            else
                bLocal18 = false;
            void* pLocal19 = sub_000000014033DC20(&tLocal13);
            if (sub_0000000142959ED0((char const*)pLocal19, bLocal18, 0, *pLocal17))
                pArg1->n190 = nLocal8;
            if (pArg1->n190 == nLocal8)
            {
                Erase(&tLocal4, &tLocal13);
                pLocal1 = pLocal10;
            }
        }
        FreeBuffer(tLocal13);
    }
    sub_00000001429947C0();
    sub_000000014294E2D0((void*)"Selected: %s", sub_000000014033DC20(&tLocal4));
    if (pArg1->n68 != 1)
    {
        sub_000000014294E2D0((void*)"Elite Type: ");
        sub_0000000142996790(0.0f, -1.0f);
        sub_00000001429510E0((void*)"##EliteCombo", &pArg1->n194, (void*)"None", -1);
    }
    bool bLocal20 = !pLocal1 || !(pLocal1->an3C[3] & gdwBitMasks[7]);
    bool bLocal21 = pArg1->n194 == 3 && bLocal20 || pArg1->n194 == 4;
    if (bLocal21)
    {
        sub_000000014294E2D0((void*)"Herald Tier (Max %d): ", pArg1->n00);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142953CB0((void*)"##HeraldTierInput", &pArg1->n19C, 1, 2, 0);
        int nLocal22 = 1;
        pArg1->n19C = *(int*)sub_0000000140502C70(&pArg1->n19C, &nLocal22, &pArg1->n00);
        pArg1->n198 = 1;
        pArg1->n1A0 = 0;
        if (pArg1->n19C > 0 && sub_000000014146A7A0(&pArg1->n10) > nullptr)
        {
            void* pLocal23 = (char*)sub_000000014146A7A0(&pArg1->n10) - 1;
            void* pLocal24 = (void*)((long long)pArg1->n19C - 1);
            void* pLocal25 = *(void**)sub_0000000140352640(&pLocal24, &pLocal23);
            if (pArg1->n194 == 3)
            {
                void* pLocal26 = &pArg1->n10;
                pArg1->n1A0 = *(int*)sub_00000001414674F0(pLocal26, pLocal25);
            }
            else
            {
                void* pLocal27 = &pArg1->n10;
                pArg1->n1A0 = ((Object_141460D40_3*)sub_00000001414674F0(pLocal27, pLocal25))->n04;
            }
        }
    }
    else
    {
        if (!bLocal20)
            sub_000000014294E2D0((void*)"Cannot be a Herald");
        if (pArg1->n194 == 3)
            pArg1->n194 = 0;
    }
    if (!pLocal1 || !(pLocal1->an3C[3] & gdwBitMasks[6]))
    {
        sub_000000014294E2D0((void*)"Terrorized: ");
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294F280((void*)"##DesecratedCheckbox", (bool*)(&pArg1->n198));
    }
    else
    {
        sub_000000014294E2D0((void*)"Cannot Terrorize");
        pArg1->n198 = 0;
    }
    sub_000000014294E2D0((void*)"Quest: ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294F280((void*)"##QuestCheckbox", (bool*)(&pArg1->n1A4));
    sub_000000014294E2D0((void*)"Always Spawn (Barb Find Item): ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294F280((void*)"##AlwaysSpawnCheckbox", (bool*)(&pArg1->n1A5));
    Object_141460D40* pLocal28 = pLocal1;
    FreeBuffer(tLocal4);
    return pLocal28;
}
