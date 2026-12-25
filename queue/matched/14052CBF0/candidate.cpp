// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052CBF0;
struct Object_14052CBF0_1;
struct Object_14052CBF0_2;
struct Object_14052CBF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052CBF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052CBF0
{
    void* _unk0x00[2];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
bool sub_0000000140533830(void*, void*);   // 0x0000000140533830
int sub_00000001405339F0(void*, void*);   // 0x00000001405339F0

// 0x000000014052CBF0
bool sub_000000014052CBF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_14052CBF0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_0000000140533830(&nLocal3, &((Object_14052CBF0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
                *(int*)pArg3 = 0;
            return false;
        }
        unsigned char nLocal4;
        *(int*)pArg3 = sub_00000001405339F0(&nLocal4, &((Object_14052CBF0_2*)sub_00000001403574B0(&pLocal1))->n10);
        return true;
    }
    if (nArg4 == 0)
        *(int*)pArg3 = 0;
    return false;
}
