// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144B840_2;
struct Object_142E8A5A0;
struct Object_142E8A5A0_1;
struct Object_142E8A5A0_2;
struct Object_142E8A5A0_2
{
    char _unk0x00[0x210];
};
struct Object_142E8A5A0_1
{
    char _unk0x00[0x210];
};
struct Object_142E8A5A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x57];
    Object_142E8A5A0_2 t108;                // 0x108
    unsigned char n318;                     // 0x318
    char _unk0x319[0x83];
    unsigned char n39C;                     // 0x39C
    char _unk0x39D[0x3];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x3];
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    unsigned char n3A6;                     // 0x3A6
};

extern char g_0000000147A9D37E[];   // 0x0000000147A9D37E
unsigned char sub_0000000141031310(void*, void*, void**, int);   // 0x0000000141031310
void sub_0000000141035170(void*);   // 0x0000000141035170
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
bool sub_000000014144B840(void*, void*, Object_14144B840_2*, int);   // 0x000000014144B840
bool sub_0000000141486F60(void*, void*, void*, int);   // 0x0000000141486F60
bool sub_0000000142E970D0(void*, void*, void*, int);   // 0x0000000142E970D0
void sub_0000000142E97190(void*, void*, void*, int);   // 0x0000000142E97190
void* sub_0000000143005AD0(void*, void*);   // 0x0000000143005AD0

// 0x0000000142E8A5A0
void sub_0000000142E8A5A0(Object_142E8A5A0* pArg1, void* pArg2)
{
    sub_0000000142E97190(pArg2, (void*)"footBoneName", &pArg1->n00, 1);
    sub_0000000142E97190(pArg2, (void*)"kneeBoneName", &pArg1->n58, 1);
    sub_0000000142E97190(pArg2, (void*)"hipBoneName", &pArg1->nB0, 1);
    sub_000000014144B740(pArg2, (void*)"hyperExtensionStart", &pArg1->n39C, 1);
    sub_000000014144B740(pArg2, (void*)"hyperExtensionScale", &pArg1->n3A0, 1);
    sub_0000000141486F60(pArg2, (void*)"defaultEnabled", &pArg1->n3A4, 1);
    sub_000000014144B840(pArg2, (void*)"enabledTrackName", (Object_14144B840_2*)(&pArg1->n318), 1);
    sub_0000000142E970D0(pArg2, (void*)"kneeRotationAxis", &pArg1->n3A5, 1);
    sub_0000000141486F60(pArg2, (void*)"flipKneeRotationAxis", &pArg1->n3A6, 1);
    void* pLocal1 = g_0000000147A9D37E;
    sub_0000000141031310(pArg2, (void*)"locationTrackName", &pLocal1, 1);
    Object_142E8A5A0_1 tLocal2;
    pArg1->t108 = *(Object_142E8A5A0_2*)sub_0000000143005AD0(&tLocal2, pLocal1);
    sub_0000000141035170(pArg2);
}
