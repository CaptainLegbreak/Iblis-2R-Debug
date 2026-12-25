// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141577A60;
struct Object_141577A60
{
    void* _unk0x00[3];
};

extern char g_0000000145F95E60[];   // 0x0000000145F95E60
extern char g_000000014AADFC70[];   // 0x000000014AADFC70
extern char g_000000014AADFCE0[];   // 0x000000014AADFCE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_0000000141576670(void*, void*);   // 0x0000000141576670
bool sub_000000014157D5A0(void*);   // 0x000000014157D5A0
void* sub_000000014157E2D0(void*);   // 0x000000014157E2D0
void sub_000000014157E8B0(void*);   // 0x000000014157E8B0

// 0x0000000141577A60
void sub_0000000141577A60(void** pArg1)
{
    Object_141577A60 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F95E60, 1);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCE0);
    void* pLocal3;
    void* pLocal4;
    if (!sub_000000014157D5A0(g_000000014AADFC70) && (pLocal3 = sub_000000014157E2D0(g_000000014AADFC70), (pLocal4 = *pArg1, sub_0000000141576670(pLocal3, pLocal4))))
        sub_000000014157E8B0(g_000000014AADFC70);
    sub_0000000140A26BD0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
