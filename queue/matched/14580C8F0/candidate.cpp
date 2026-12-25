// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580C8F0;
struct Object_14580C8F0
{
    char _unk0x00[0x40];
};

extern void* g_00000001494B2DB8;   // 0x00000001494B2DB8
int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_00000001439BF5F0(void*);   // 0x00000001439BF5F0
void* sub_000000014580CC40(void*);   // 0x000000014580CC40

// 0x000000014580C8F0
void* sub_000000014580C8F0(Object_14580C8F0* pArg1, void* pArg2)
{
    void* pLocal1 = g_00000001494B2DB8;
    Object_14580C8F0 tLocal2;
    void* pLocal3 = sub_000000014580CC40(&tLocal2);
    void* pLocal4 = sub_00000001439BF5F0(&tLocal2);
    sub_0000000140362420((char*)pLocal4, (unsigned long long)pLocal3, (char const*)"%s%s", pArg2, pLocal1);
    *pArg1 = tLocal2;
    return pArg1;
}
