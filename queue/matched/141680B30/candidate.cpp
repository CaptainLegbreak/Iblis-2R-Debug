// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415D8460_1;
struct Object_141680B30;
struct Object_141680B30_1;
struct Object_141680B30_2;
struct Object_141680B30
{
    long long _unk0x00[5];
};
struct Object_141680B30_1
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_141680B30_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FBB000[];   // 0x0000000145FBB000
extern void* g_000000014ABD5040;   // 0x000000014ABD5040
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000141680B30
void sub_0000000141680B30(Object_141680B30_1* pArg1, void* pArg2)
{
    if ((long long)pArg2 > (long long)g_000000014ABD5040)
    {
        g_000000014ABD5040 = pArg2;
    }
    Object_141680B30 tLocal1;
    InlineString16(&tLocal1);
    if (GetRenderingToHD())
    {
        sub_000000014033DA40(&tLocal1, g_0000000145FBB000, pArg2);
    }
    else
    {
        sub_000000014033DA40(&tLocal1, (void*)"%d", pArg2);
    }
    if (pArg1->p168)
    {
        void* pLocal2 = pArg1->p168;
        Object_141680B30_2 tLocal3;
        ((sub_00000001403C03E0_Pair*)(&tLocal1))->Make(&tLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
