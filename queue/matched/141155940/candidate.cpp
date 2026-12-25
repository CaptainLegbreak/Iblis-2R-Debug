// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141155940;
struct Object_141155940
{
    void* _unk0x00[5];
};

extern unsigned char g_0000000145E6ABAA;   // 0x0000000145E6ABAA
void sub_000000014122C800(void*, void*);   // 0x000000014122C800
void* sub_000000014129C980(void*, void*, unsigned char);   // 0x000000014129C980
void* sub_000000014129E6C0(void*, void*);   // 0x000000014129E6C0

// 0x0000000141155940
void sub_0000000141155940(void* pArg1)
{
    Object_141155940 tLocal1;
    void* pLocal2 = sub_000000014129C980(pArg1, &tLocal1, g_0000000145E6ABAA);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_000000014129E6C0(&pLocal3, &pArg1);
    sub_000000014122C800(pLocal2, pLocal4);
}
