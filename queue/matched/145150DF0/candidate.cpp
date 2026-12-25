// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1403B7FE0_1;
struct Object_145150DF0;
struct Object_14515BFB0;
struct Object_145150DF0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xFF];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x37];
    unsigned char n220;                     // 0x220
};
struct Object_14515BFB0
{
    char _unk0x00[0x60];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_0000000145151F50(void*, void*, int);   // 0x0000000145151F50
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_000000014515BFB0(Object_14515BFB0*, LootFilterString*);   // 0x000000014515BFB0
void* sub_000000014515DDA0(void*, void*);   // 0x000000014515DDA0
void* sub_000000014515E120(void*, void*);   // 0x000000014515E120
void* sub_00000001458607B0(void*);   // 0x00000001458607B0
void sub_0000000145860810(void*);   // 0x0000000145860810

// 0x0000000145150DF0
void sub_0000000145150DF0(Object_145150DF0* pArg1, void* pArg2, void* pArg3)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nE8) || !sub_00000001451583A0(&pArg1->n1E8))
        return;
    Object_14515BFB0 tLocal1;
    sub_00000001458607B0(&tLocal1);
    sub_000000014515E120(&tLocal1, pArg2);
    sub_000000014515DDA0(&tLocal1, pArg3);
    Object_1403B7FE0_1* pLocal2 = (Object_1403B7FE0_1*)(&pArg1->n220);
    LootFilterString* pLocal3 = (LootFilterString*)sub_00000001403B7FC0(pLocal2);
    for (LootFilterString* pLocal4 = (LootFilterString*)sub_00000001403B7FE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        LootFilterString* pLocal5 = pLocal3;
        sub_000000014515BFB0(&tLocal1, pLocal5);
    }
    sub_0000000145151F50(pArg1, &tLocal1, 6);
    sub_0000000145860810(&tLocal1);
}
