// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Buffer;
struct Object_142D06490;
struct Object_142D06490_1;
struct Object_142D06490_2;
struct sub_000000014033A950_Object;
struct Object_142D06490_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D06490_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D06490
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
bool AreBiomeTexturesReady(void*);   // 0x0000000142D0F050
bool sub_0000000142D3BD00(void*, void*);   // 0x0000000142D3BD00
bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0

// 0x0000000142D06490
bool sub_0000000142D06490(char* pArg1)
{
    void* pLocal1;
    sub_0000000141104E40(&pLocal1, nullptr);
    if (pArg1 && pArg1[0])
    {
        void* pLocal2;
        sub_0000000140339D20(&pLocal2, g_000000014AFCBFE0);
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_0000000140354F20(&tLocal3, pArg1, sub_0000000140335370(&nLocal4));
        void* pLocal5;
        sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal5, &tLocal3);
        FreeBuffer(tLocal3);
        void* pLocal6;
        if (sub_0000000142D3BD00(&pLocal5, sub_0000000142D46500(g_000000014AFCBF98, &pLocal6)))
        {
            bool bLocal7 = false;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            sub_0000000140386E50(&pLocal1);
            return bLocal7;
        }
        if (Byte(sub_0000000142D3C470(&((Object_142D06490*)sub_0000000142D3C510(&pLocal5))->nB8)) == Byte(1) && AreBiomeTexturesReady(&((Object_142D06490_1*)sub_0000000142D3C510(&pLocal5))->nC0))
        {
            bool bLocal8 = true;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            sub_0000000140386E50(&pLocal1);
            return bLocal8;
        }
        if (Byte(sub_0000000142D3C470(&((Object_142D06490_2*)sub_0000000142D3C510(&pLocal5))->nB8)) == Byte(2))
        {
            bool bLocal9 = true;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            sub_0000000140386E50(&pLocal1);
            return bLocal9;
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    }
    bool bLocal10 = false;
    sub_0000000140386E50(&pLocal1);
    return bLocal10;
}
