// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE200;
struct Object_142B9A240;
struct Object_142B9A240_1;
struct Object_142B9A240_2;
struct Object_142B9A240_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
};
struct Object_142B9A240_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};
struct Object_142B9A240
{
    void* _unk0x00[2];
};

extern char g_00000001479BDFD8[];   // 0x00000001479BDFD8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_0000000141238C30(void*, int);   // 0x0000000141238C30
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142BC6520(void*, void*);   // 0x0000000142BC6520
void sub_0000000142C5B930(void*, int);   // 0x0000000142C5B930

// 0x0000000142B9A240
void FixDirtyParentAttachments(int nArg1, Object_1413AE200* pArg2, Object_142B9A240_2* pArg3)
{
    Object_142B9A240 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BDFD8, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    if (sub_0000000141133560(pLocal2, sub_00000001413AE200(pArg2)))
    {
        Object_142B9A240_1* pLocal3 = (Object_142B9A240_1*)sub_0000000141238C30(pLocal2, nArg1);
        sub_0000000140BC8B20(&pLocal3->n00, &pArg3->n08);
        sub_0000000140BC8B20(&pLocal3->n58, &pArg3->n68);
        pLocal3->nB0 = pArg3->nC0;
        sub_0000000142BC6520(&pLocal3->nB1, &pArg3->nC1);
    }
    sub_0000000142C5B930(pLocal2, nArg1);
    sub_000000014033AAB0(&tLocal1);
}
