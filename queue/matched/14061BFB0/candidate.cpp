// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14061BFB0;
struct Object_14061BFB0_1;
struct Object_14061BFB0_1
{
    void* _unk0x00[2];
};
struct Object_14061BFB0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

extern char g_0000000149E887D8[];   // 0x0000000149E887D8
bool sub_0000000140639160(void*, void*);   // 0x0000000140639160
void* sub_0000000140639230(void*);   // 0x0000000140639230
void* sub_0000000140639260(void*);   // 0x0000000140639260
void* sub_000000014063B680(void*, void*);   // 0x000000014063B680
void* sub_000000014063B7C0(void*, void*);   // 0x000000014063B7C0
void* sub_000000014063B830(void*, void*, void*);   // 0x000000014063B830

// 0x000000014061BFB0
void sub_000000014061BFB0()
{
    void* pLocal1;
    sub_000000014063B680(g_0000000149E887D8, &pLocal1);
    void* pLocal2;
    while (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &pLocal2)))
    {
        if (!((Object_14061BFB0*)sub_0000000140639230(&pLocal1))->n14)
        {
            void* pLocal3 = pLocal1;
            void* pLocal4;
            pLocal1 = *(void**)sub_000000014063B830(g_0000000149E887D8, &pLocal4, pLocal3);
        }
        Object_14061BFB0_1 tLocal5;
        if (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &tLocal5)))
            sub_0000000140639260(&pLocal1);
    }
}
