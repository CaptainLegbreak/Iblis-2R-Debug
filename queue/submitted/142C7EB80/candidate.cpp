// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142C7EB80;
struct Object_142C7EB80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void sub_00000001413AF220(void*, int);   // 0x00000001413AF220
void* sub_00000001414BF5E0(void*, void*);   // 0x00000001414BF5E0
void* sub_0000000142C84790(void*, void*, int, int);   // 0x0000000142C84790
void* sub_0000000142C8D1A0(void*);   // 0x0000000142C8D1A0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142C7EB80
void* sub_0000000142C7EB80(Object_142C7EB80* pArg1)
{
    Text_1404B0220(&pArg1->n00);
    void* pLocal1 = &pArg1->n40;
    sub_00000001414BF5E0(pLocal1, nullptr);
    sub_000000014033A4F0(&pArg1->n48);
    sub_0000000142C8D1A0(&pArg1->n50);
    pArg1->p70 = (void*)0x400;
    void* pLocal2 = &pArg1->n78;
    sub_0000000142C84790(pLocal2, FOG_GetAllocator(), 512, 1);
    unsigned char nLocal3;
    sub_0000000140947140(&nLocal3, (void*)"RESERVE", sub_000000014033DC20(&pArg1->n00));
    void* pLocal4 = &pArg1->n78;
    sub_00000001413AF220(pLocal4, 0x400);
    sub_0000000140948F80(&nLocal3);
    return pArg1;
}
