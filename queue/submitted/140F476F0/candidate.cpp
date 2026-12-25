// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403841B0;
struct Object_140F476F0;
struct Object_140F476F0_1;
struct Object_140F476F0_2;
struct Object_140F476F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F476F0_1
{
    void* _unk0x00[3];
};
struct Object_140F476F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403841B0
{
    void* _unk0x00[2];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
bool sub_0000000140F49030(void*, void*);   // 0x0000000140F49030
void* sub_0000000140F49120(void*, void*, void*);   // 0x0000000140F49120

// 0x0000000140F476F0
bool sub_0000000140F476F0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_0000000140F49030(&nLocal3, &((Object_140F476F0*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
            {
                Object_1403841B0 tLocal4;
                sub_00000001403841B0(&tLocal4);
                sub_0000000140387BE0(pArg3, &tLocal4);
            }
            return false;
        }
        Object_140F476F0_1 tLocal5;
        unsigned char nLocal6;
        sub_0000000140387BE0(pArg3, sub_0000000140F49120(&nLocal6, &tLocal5, &((Object_140F476F0_2*)sub_00000001403574B0(&pLocal1))->n10));
        return true;
    }
    if (nArg4 == 0)
    {
        Object_1403841B0 tLocal7;
        sub_00000001403841B0(&tLocal7);
        sub_0000000140387BE0(pArg3, &tLocal7);
    }
    return false;
}
