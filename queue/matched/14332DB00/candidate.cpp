// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332DB00;
struct Object_14332DB00_1;
struct Object_14332DB00_2;
struct Object_14332DB00_3;
struct Object_14332DB00
{
    char _unk0x00[0x1800];
    void* p1800;                        // 0x1800
    char _unk0x1808[0x8];
    unsigned int n1810;                 // 0x1810
};
struct Object_14332DB00_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_14332DB00_2
{
    long long _unk0x00[3];
};
struct Object_14332DB00_3
{
    long long _unk0x00[128];
};

int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void bcOutputDebugString(char const*);   // 0x0000000143781D40

// 0x000000014332DB00
void sub_000000014332DB00(Object_14332DB00* pArg1, void* pArg2, void* pArg3)
{
    Object_14332DB00_1* pLocal1 = (Object_14332DB00_1*)pArg1->p1800;
    for (; pLocal1 != (void*)((Object_14332DB00_2*)pArg1->p1800 + pArg1->n1810); pLocal1 = (Object_14332DB00_1*)(&pLocal1->n18))
    {
        if ((long long)pArg2 & 1ULL << pLocal1->n10)
        {
            Object_14332DB00_3 tLocal2;
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal2, "%s firstMip=%d, lastMip=%d, firstArraySlice=%d, lastArraySlice=%d, slot=%d\n", pArg3, pLocal1->n0C & 15, pLocal1->n0C >> 4 & 15, pLocal1->n0C >> 8 & 0x7FF, pLocal1->n0C >> 19 & 0x7FF, pLocal1->n10);
            bcOutputDebugString((char const*)(&tLocal2));
        }
    }
}
