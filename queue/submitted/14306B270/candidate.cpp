// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306B270;
struct Object_14306B270_1;
struct Object_14306B270_2;
struct Object_14306B270_3;
struct Object_14306B270_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14306B270_2
{
    char _unk0x00[0x10];
};
struct Object_14306B270_1
{
    char _unk0x00[0xC];
};
struct Object_14306B270
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
bool sub_00000001405EEFB0(void*, void*);   // 0x00000001405EEFB0
void* sub_00000001405EEFC0(void*, void*, void*);   // 0x00000001405EEFC0

// 0x000000014306B270
bool sub_000000014306B270(void* pArg1, void* pArg2, Object_14306B270_1* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_00000001405EEFB0(&nLocal3, &((Object_14306B270*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
            {
                Object_14306B270_1 tLocal4 = {};
                *pArg3 = tLocal4;
            }
            return false;
        }
        Object_14306B270_2 tLocal5;
        unsigned char nLocal6;
        *pArg3 = *(Object_14306B270_1*)sub_00000001405EEFC0(&nLocal6, &tLocal5, &((Object_14306B270_3*)sub_00000001403574B0(&pLocal1))->n10);
        return true;
    }
    if (nArg4 == 0)
    {
        Object_14306B270_1 tLocal7 = {};
        *pArg3 = tLocal7;
    }
    return false;
}
