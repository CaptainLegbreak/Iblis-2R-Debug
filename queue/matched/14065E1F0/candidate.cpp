// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065E1F0;
struct Object_14065E1F0_1;
struct Object_14065E1F0_2;
struct Object_14065E1F0_2
{
    void* _unk0x00[36];
};
struct Object_14065E1F0_1
{
    void* _unk0x00[2];
};
struct Object_14065E1F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

extern char g_0000000149E88940[];   // 0x0000000149E88940
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014036A8A0(void*);   // 0x000000014036A8A0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
bool sub_00000001403C4CE0(void*);   // 0x00000001403C4CE0
void* sub_00000001403FBAB0(void*, void*);   // 0x00000001403FBAB0
void* sub_00000001404E8060(void*, void*);   // 0x00000001404E8060
bool sub_00000001405E4840(int);   // 0x00000001405E4840
int sub_0000000143776D40(void*, void*, void*);   // 0x0000000143776D40

// 0x000000014065E1F0
bool sub_000000014065E1F0(int nArg1)
{
    if (!sub_0000000143776D40(sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)), (void*)"/macro", (void*)6))
    {
        char* pLocal1 = (char*)(&((Object_14065E1F0*)sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)))->n06);
        for (; sub_00000001405E4840(*pLocal1); ++pLocal1)
        {
        }
        Object_14065E1F0_1 tLocal2;
        sub_0000000140384160(&tLocal2, pLocal1);
        return sub_00000001403C4CE0(&tLocal2);
    }
    Object_14065E1F0_2 tLocal3;
    Object_14065E1F0_2* pLocal4 = &tLocal3;
    return sub_000000014036A8A0(sub_00000001403FBAB0(pLocal4, sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)));
}
