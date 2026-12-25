// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1406803E0;
struct Object_142995050;
struct Object_1406803E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050

// 0x00000001406803E0
void sub_00000001406803E0(Object_1406803E0* pArg1)
{
    if (!pArg1->n00)
        return;
    Object_1403D4670 tLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670(&tLocal1, 4e+02f, 4e+02f), 4);
    int nLocal2 = pArg1->n58;
    void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
    if (sub_0000000142991060(pLocal3, &pArg1->n00, nLocal2) && sub_000000014067AF40(&pArg1->n30))
        sub_000000014038C0B0(&pArg1->n30);
    sub_0000000142994530();
}
