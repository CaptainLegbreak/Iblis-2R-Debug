// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350C50;
struct Object_140350C50_1;
struct Object_140350C50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140350C50
{
    void* _unk0x00[2];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* MemberEnd(void*, void*);   // 0x000000014035E790
int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420

// 0x0000000140350C50
bool sub_0000000140350C50(void* pArg1, void* pArg2, unsigned char* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_140350C50 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        int nLocal3;
        return (nLocal3 = sub_0000000140362420((char*)pArg3, (unsigned long long)pArg4, (char const*)"%s", sub_000000014035E1B0(&((Object_140350C50_1*)sub_00000001403574B0(&pLocal1))->n10))) != 0;
    }
    if (nArg5 == 0)
        pArg3[0] = 0;
    return false;
}
