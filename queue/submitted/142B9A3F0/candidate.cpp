// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE200;
struct Object_142B9A3F0;
struct Object_142B9A3F0_1;
struct Object_142B9A3F0_2;
struct Object_142B9A3F0_3;
struct Object_142B9A3F0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                      // 0xC8
};
struct Object_142B9A3F0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};
struct Object_142B9A3F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142B9A3F0
{
    void* _unk0x00[2];
};

extern char g_00000001479BE028[];   // 0x00000001479BE028
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_0000000141384520(void*);   // 0x0000000141384520
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_000000014144AE60(void*, void*);   // 0x000000014144AE60
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001417C8C30(void*, int);   // 0x00000001417C8C30
void* sub_0000000142BC6520(void*, void*);   // 0x0000000142BC6520
void* sub_0000000142C30CE0(void*, int);   // 0x0000000142C30CE0
void sub_0000000142C5B980(void*, int);   // 0x0000000142C5B980
int sub_00000001430019C0(void*, void*);   // 0x00000001430019C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B9A3F0
void PreProcessEntityAttachmentComponents(int nArg1, Object_1413AE200* pArg2, Object_142B9A3F0_2* pArg3)
{
    Object_142B9A3F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE028, 1);
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    int nLocal3 = sub_00000001413AE200(pArg2);
    bool bLocal4 = sub_0000000141133560(pLocal2, nLocal3) && sub_00000001417C8C30(pLocal2, sub_00000001413AE200(pArg2));
    bool bLocal5 = bLocal4 && sub_00000001410EF0B0(pLocal2, nLocal3);
    if (bLocal4 && !bLocal5)
    {
        Object_142B9A3F0_1* pLocal6 = (Object_142B9A3F0_1*)sub_000000014105E7A0(pLocal2, nLocal3);
        if (pLocal6 && sub_000000014119DC20(&pLocal6->n00, nullptr))
        {
            void* pLocal7 = sub_0000000141384520(&pLocal6->n00);
            void* pLocal8 = sub_000000014033DC20(&pArg3->n00);
            int nLocal9 = sub_00000001430019C0(pLocal7, pLocal8);
            if (nLocal9 != -1)
            {
                Object_142B9A3F0_3* pLocal10 = (Object_142B9A3F0_3*)sub_0000000142C30CE0(pLocal2, nArg1);
                sub_000000014144AE60(&pLocal10->nC8, &pLocal6->n00);
                pLocal10->n00 = nLocal9;
                sub_0000000140BC8B20(&pLocal10->n08, &pArg3->n00);
                void* pLocal11 = sub_0000000141384520(&pLocal6->n00);
                void* pLocal12 = sub_000000014033DC20(&pArg3->n58);
                pLocal10->n60 = sub_00000001430019C0(pLocal11, pLocal12);
                sub_0000000140BC8B20(&pLocal10->n68, &pArg3->n58);
                pLocal10->nC0 = pArg3->nB0;
                sub_0000000142BC6520(&pLocal10->nC1, &pArg3->nB1);
            }
            else
                LogWrite((char const*)"EntityAttachmentComponent", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp", 0x1139, (char const*)"Failed to find bone %s; dropping component.", sub_000000014033DC20(&pArg3->n00));
        }
    }
    if (!bLocal5)
        sub_0000000142C5B980(pLocal2, nArg1);
    sub_000000014033AAB0(&tLocal1);
}
