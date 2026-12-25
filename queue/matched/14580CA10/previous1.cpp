// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580CA10;
struct Object_14580CA10
{
    char _unk0x00[0x40];
};

extern void* g_00000001494B2DC0;   // 0x00000001494B2DC0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_00000001439BF5F0(void*);   // 0x00000001439BF5F0
void* sub_000000014580CC40(void*);   // 0x000000014580CC40

// 0x000000014580CA10
void* sub_000000014580CA10(Object_14580CA10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014033DC20(pArg3);
    void* pLocal2 = sub_000000014033DC20(pArg2);
    void* pLocal3 = g_00000001494B2DC0;
    Object_14580CA10 tLocal4;
    void* pLocal5 = sub_000000014580CC40(&tLocal4);
    void* pLocal6 = sub_00000001439BF5F0(&tLocal4);
    sub_0000000140362420((char*)pLocal6, (unsigned long long)pLocal5, (char const*)"%s%s.%s%s", pLocal3, pLocal2, pLocal1, pArg4);
    *pArg1 = tLocal4;
    return pArg1;
}
