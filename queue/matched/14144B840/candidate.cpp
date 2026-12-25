// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144B840;
struct Object_14144B840_1;
struct Object_14144B840_2;
struct Object_14144B840_3;
struct Object_14144B840_4;
struct Object_14144B840_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14144B840_3
{
    char _unk0x00[0x90];
};
struct Object_14144B840_2
{
    char _unk0x00[0x84];
};
struct Object_14144B840_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14144B840
{
    char _unk0x00[0x10];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
float sub_0000000141061040(void*);   // 0x0000000141061040
bool sub_000000014144F190(void*, void*);   // 0x000000014144F190
void* sub_000000014144F250(void*, void*, void*);   // 0x000000014144F250

// 0x000000014144B840
bool sub_000000014144B840(void* pArg1, void* pArg2, Object_14144B840_2* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000141037060(pArg1, &pLocal1, pArg2);
    Object_14144B840 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_000000014144F190(&nLocal3, &((Object_14144B840_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
            {
                Object_14144B840_2 tLocal4 = {};
                sub_0000000141061040(&tLocal4);
                *pArg3 = tLocal4;
            }
            return false;
        }
        Object_14144B840_3 tLocal5;
        unsigned char nLocal6;
        *pArg3 = *(Object_14144B840_2*)sub_000000014144F250(&nLocal6, &tLocal5, &((Object_14144B840_4*)sub_00000001403574B0(&pLocal1))->n10);
        return true;
    }
    if (nArg4 == 0)
    {
        Object_14144B840_2 tLocal7 = {};
        sub_0000000141061040(&tLocal7);
        *pArg3 = tLocal7;
    }
    return false;
}
