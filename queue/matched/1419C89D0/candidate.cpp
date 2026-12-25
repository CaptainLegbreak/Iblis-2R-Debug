// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct sub_000000014033A950_Object;

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419C6D80();   // 0x00000001419C6D80
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(void*);   // 0x00000001419FA800

// 0x00000001419C89D0
bool sub_00000001419C89D0(void*** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999A30(pArg2, **pArg1, 0);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014AF74B58);
    if (!pLocal1 || !sub_00000001419FA800(pLocal1))
    {
        void* pLocal3 = sub_00000001419C6D80();
        sub_00000001403DD960(pLocal3, (void*)"{}");
        bool bLocal4 = false;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return bLocal4;
    }
    void* pLocal5 = sub_00000001419FA7D0(pLocal1);
    void* pLocal6 = sub_0000000140479AC0(pLocal1);
    FJSONUtils* pLocal7 = (FJSONUtils*)sub_00000001419C6D80();
    if (!LoadDocument(pLocal7, pLocal6, pLocal5, (void*)"unknown file"))
    {
        void* pLocal8 = sub_00000001419C6D80();
        sub_00000001403DD960(pLocal8, (void*)"{}");
        bool bLocal9 = false;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return bLocal9;
    }
    bool bLocal10 = true;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return bLocal10;
}
