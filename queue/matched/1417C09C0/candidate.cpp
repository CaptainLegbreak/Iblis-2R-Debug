// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ModelVariationDefinitionComponent;
struct Object_1417C09C0;
struct Object_1417C09C0_1;
struct Object_1417C09C0_2;
struct Object_1417C09C0_3;
struct Object_1417C09C0_4;
struct Object_1417C09C0_5;
struct Object_1417C09C0_5
{
    unsigned char n00;                      // 0x00
};
struct Object_1417C09C0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x3];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0x3];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    unsigned char nCC;                      // 0xCC
};
struct Object_1417C09C0_3
{
    char _unk0x00[0x10];
};
struct Object_1417C09C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C09C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    float f18;                              // 0x18
};
struct Object_1417C09C0
{
    void* _unk0x00[3];
};

extern char g_0000000145FE7F98[];   // 0x0000000145FE7F98
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
bool sub_0000000140F5D140(void*, void*, void*, int);   // 0x0000000140F5D140
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_000000014144BCE0(void*, void*, void*, int);   // 0x000000014144BCE0
float sub_00000001417C6B30(void*, void*, float, unsigned char);   // 0x00000001417C6B30
void* sub_00000001417C83E0(void*, int);   // 0x00000001417C83E0
void* sub_00000001417C8520(void*);   // 0x00000001417C8520
void* sub_00000001417CD3A0(void*);   // 0x00000001417CD3A0
void* sub_00000001417CD7D0(void*);   // 0x00000001417CD7D0
void sub_00000001417CE050(void*, void*);   // 0x00000001417CE050

// 0x00000001417C09C0
void Deserialize(ModelVariationDefinitionComponent* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1417C09C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FE7F98, 1);
    Object_1417C09C0_1* pLocal2 = (Object_1417C09C0_1*)sub_00000001417C83E0(pArg1, nArg2);
    void* pLocal3;
    sub_0000000141037060(pArg4, &pLocal3, (void*)"variations");
    void* pLocal4;
    if (sub_0000000140357020(&pLocal3, *(void**)sub_00000001410371E0(pArg4, &pLocal4)))
    {
        void* pLocal5 = &((Object_1417C09C0_2*)sub_00000001403574B0(&pLocal3))->n10;
        void* pLocal6;
        sub_00000001403DBB70(pLocal5, &pLocal6);
        unsigned int nLocal7 = sub_00000001403DFD20(&pLocal6);
        Object_1417C09C0_1* pLocal8 = pLocal2;
        sub_00000001417CE050(pLocal8, (void*)(unsigned long long)nLocal7);
        void* pLocal9 = &pLocal6;
        Object_1417C09C0_3* pLocal10 = (Object_1417C09C0_3*)sub_00000001403E40C0(pLocal9);
        for (Object_1417C09C0_3* pLocal11 = (Object_1417C09C0_3*)sub_00000001403E4670(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            Object_1417C09C0_3* pLocal12 = pLocal10;
            Object_1417C09C0_4* pLocal13 = (Object_1417C09C0_4*)sub_00000001417C8520(&pLocal2->n00);
            sub_000000014052CEF0(pLocal12, (void*)"weight", (float*)(&pLocal13->nB8), 0);
            sub_000000014144BCE0(pLocal12, (void*)"filename", &pLocal13->n00, 0);
            sub_000000014052CCF0(pLocal12, (void*)"visibleLayers", &pLocal13->nBC, 1);
            sub_000000014052CCF0(pLocal12, (void*)"lightMask", &pLocal13->nC0, 1);
            sub_000000014052CCF0(pLocal12, (void*)"shadowMask", &pLocal13->nC4, 1);
            sub_000000014052CFF0(pLocal12, (void*)"terrainBlendEnableYUpBlend", &pLocal13->nC8, 1);
            sub_0000000140F5D140(pLocal12, (void*)"terrainBlendMode", &pLocal13->nC9, 1);
            sub_000000014052CFF0(pLocal12, (void*)"ghostShadows", &pLocal13->nCC, 1);
        }
        sub_00000001403D4C20(&pLocal6);
    }
    Object_1417C09C0_5 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_00000001417CD7D0(&pLocal2->n00);
    void* pLocal18 = sub_00000001417CD3A0(&pLocal2->n00);
    pLocal2->f18 = sub_00000001417C6B30(pLocal18, pLocal17, 0.0f, nLocal16);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141035170(pArg4);
}
