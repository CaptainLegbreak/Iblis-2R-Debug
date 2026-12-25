// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct sub_000000014033A950_Object;
struct FJSONUtils
{
    bool LoadDocument(void*, void*, void*);   // 0x00000001419C9420
};

extern void* g_0000000149A42638;   // 0x0000000149A42638
extern char g_000000014AF75380[];   // 0x000000014AF75380
extern unsigned char g_000000014AF75388;   // 0x000000014AF75388
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419D5BC0();   // 0x00000001419D5BC0
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(void*);   // 0x00000001419FA800

// 0x00000001419D6D00
bool sub_00000001419D6D00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999A30(pArg2, g_0000000149A42638, 0);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014AF75380);
    void* pLocal3 = sub_00000001419D5BC0();
    sub_00000001403DD960(pLocal3, (void*)"{}");
    if (pLocal1 && sub_00000001419FA800(pLocal1))
    {
        void* pLocal4 = sub_00000001419FA7D0(pLocal1);
        void* pLocal5 = sub_0000000140479AC0(pLocal1);
        FJSONUtils* pLocal6 = (FJSONUtils*)sub_00000001419D5BC0();
        pLocal6->LoadDocument(pLocal5, pLocal4, (void*)"unknown file");
    }
    g_000000014AF75388 = 1;
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
