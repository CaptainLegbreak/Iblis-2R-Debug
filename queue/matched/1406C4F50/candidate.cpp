// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C4F50;
struct Object_1406C4F50_1;
struct Object_1406C4F50_2;
struct Object_1406C4F50_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};
#pragma pack(push, 1)
struct Object_1406C4F50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4F50_2* p14;                // 0x14
};
#pragma pack(pop)
struct Object_1406C4F50
{
    void* _unk0x00[3];
};

extern char g_0000000145C75E98[];   // 0x0000000145C75E98
extern int g_0000000149E8A1C8;   // 0x0000000149E8A1C8
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
bool sub_0000000141566E10(void*);   // 0x0000000141566E10

// 0x00000001406C4F50
void* SoundChannelFind(int nArg1)
{
    Object_1406C4F50 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75E98, 1);
    if (g_0000000149E8A1C8 == 0)
    {
        void* pLocal2 = nullptr;
        sub_000000014033AAB0(&tLocal1);
        return pLocal2;
    }
    Object_1406C4F50_1* pLocal3 = nullptr;
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal4)
    {
        Object_1406C4F50_1* pLocal5 = (Object_1406C4F50_1*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal4);
        if (!pLocal5->p14 || pLocal5->p14->n04 != nArg1)
            continue;
        if (!sub_0000000141566E10(&pLocal5->n00))
            continue;
        if (!pLocal3 || pLocal5->p14->n40 < pLocal3->p14->n40)
            pLocal3 = pLocal5;
    }
    Object_1406C4F50_1* pLocal6 = pLocal3;
    sub_000000014033AAB0(&tLocal1);
    return pLocal6;
}
