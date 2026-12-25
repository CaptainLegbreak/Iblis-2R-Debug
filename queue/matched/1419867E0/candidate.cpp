// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1419867E0;
struct Object_1419867E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xA7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x1F];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x1F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x7];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_000000014033A360(void*);   // 0x000000014033A360
void* sub_00000001403A6B70(void*, void*);   // 0x00000001403A6B70
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000141986E20(void*);   // 0x0000000141986E20
void* sub_000000014198CE20(void*, void*, int, int);   // 0x000000014198CE20
void* sub_000000014198D240(void*);   // 0x000000014198D240
void* sub_000000014198D540(void*);   // 0x000000014198D540
void* sub_000000014198D640(void*);   // 0x000000014198D640
void* sub_000000014198D680(void*);   // 0x000000014198D680
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001419867E0
void* sub_00000001419867E0(Object_1419867E0* pArg1)
{
    sub_000000014198D540(&pArg1->n28);
    sub_0000000141986E20(&pArg1->n48);
    void* pLocal1 = &pArg1->nC8;
    sub_000000014198CE20(pLocal1, FOG_GetAllocator(), 512, 1);
    sub_000000014198D640(&pArg1->n170);
    sub_000000014198D680(&pArg1->n190);
    void* pLocal2 = &pArg1->n1B0;
    sub_00000001403A6B70(pLocal2, nullptr);
    sub_000000014033A360(&pArg1->n1B8);
    pArg1->n1D8 = 0;
    void* pLocal3 = &pArg1->n1E0;
    sub_00000001403A6B70(pLocal3, nullptr);
    sub_000000014198D240(&pArg1->n1E8);
    return pArg1;
}
