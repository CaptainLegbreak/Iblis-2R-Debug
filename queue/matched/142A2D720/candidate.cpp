// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2D720;
struct Object_142A2D720_1;
struct Object_142A2D720_2;
struct Object_142A2D720_3;
struct Object_142A2D720_4;
struct Object_142A2D720_5;
struct Object_142A2D720_6;
struct Object_142A2D720_7;
struct Object_142A2D720_8;
struct sub_000000014033A950_Object;
struct Object_142A2D720_8
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_142A2D720_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_142A2D720_6
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_142A2D720_5
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_142A2D720_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142A2D720_3
{
    void* _unk0x00[3];
};
struct Object_142A2D720_2
{
    char _unk0x00[0x61];
    unsigned char n61;                      // 0x61
};
struct Object_142A2D720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_142A2D720
{
    void* _unk0x00[4];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000142A20C10(void*, void*);   // 0x0000000142A20C10
void sub_0000000142A21B30(void*);   // 0x0000000142A21B30
void* sub_0000000142A221E0(void*);   // 0x0000000142A221E0
void* sub_0000000142A29240(void*, void*);   // 0x0000000142A29240
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0
bool sub_0000000142A2DD00(void*, void*);   // 0x0000000142A2DD00
void* sub_0000000142A2DE60(void*);   // 0x0000000142A2DE60
void sub_0000000142A2DFC0(void*);   // 0x0000000142A2DFC0
bool sub_0000000142A2E150(void*);   // 0x0000000142A2E150
void* sub_0000000142A2E1C0(void*);   // 0x0000000142A2E1C0
void sub_0000000142A2E330(void*, void*);   // 0x0000000142A2E330
void* sub_0000000142A2ECA0(void*);   // 0x0000000142A2ECA0
void sub_0000000142A2ECD0(void*);   // 0x0000000142A2ECD0
void* sub_0000000142A2EF60(void*);   // 0x0000000142A2EF60
void* sub_0000000142A2F040(void*, void*);   // 0x0000000142A2F040

// 0x0000000142A2D720
void sub_0000000142A2D720(Object_142A2D720_1* pArg1)
{
    Object_142A2D720 tLocal1;
    sub_0000000142A2DE60(&tLocal1);
    while (!sub_000000014033AD00(&pArg1->n30))
    {
        int nLocal2 = 1000;
        void* pLocal3;
        if (sub_0000000142A2DD00(&pArg1->n20, sub_00000001403430C0(&pLocal3, &nLocal2, nullptr)))
        {
            void* pLocal4;
            sub_0000000140339D20(&pLocal4, &pArg1->n28);
            sub_0000000142A2F040(&tLocal1, &pArg1->n00);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        }
        while (sub_0000000142A2EF60(&tLocal1) && !sub_000000014033AD00(&pArg1->n30))
        {
            void* pLocal5;
            sub_0000000142A20C10(&pLocal5, sub_0000000142A2ECA0(&tLocal1));
            sub_0000000142A2ECD0(&tLocal1);
            if (sub_000000014033AD00(&((Object_142A2D720_2*)sub_0000000142A221E0(&pLocal5))->n61))
            {
                sub_0000000142A21B30(&pLocal5);
                continue;
            }
            Object_142A2D720_3 tLocal6;
            void* pLocal7 = sub_0000000142A2B4C0(&tLocal6, sub_000000014033DC20(&((Object_142A2D720_4*)sub_0000000142A221E0(&pLocal5))->n10), 0);
            sub_0000000142A29240(&((Object_142A2D720_5*)sub_0000000142A221E0(&pLocal5))->n68, pLocal7);
            sub_0000000140345910(&tLocal6);
            sub_000000014033ABD0(&((Object_142A2D720_6*)sub_0000000142A221E0(&pLocal5))->n60, 1);
            if (sub_0000000142A2E150(&((Object_142A2D720_7*)sub_0000000142A221E0(&pLocal5))->n38))
            {
                void* pLocal8 = &((Object_142A2D720_8*)sub_0000000142A221E0(&pLocal5))->n38;
                void* pLocal9 = sub_0000000142A2E1C0(&pLocal5);
                sub_0000000142A2E330(pLocal8, pLocal9);
            }
            sub_0000000142A21B30(&pLocal5);
        }
    }
    sub_0000000142A2DFC0(&tLocal1);
}
