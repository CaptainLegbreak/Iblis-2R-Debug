// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_0000000145311350(void*);   // 0x0000000145311350
bool sub_00000001453116B0(void*, void*, void*, void*);   // 0x00000001453116B0

// 0x00000001453111C0
void* sub_00000001453111C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg2);
    if (!pLocal1)
    {
        unsigned char nLocal2;
        sub_00000001403353E0(pArg1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    }
    Buffer tLocal3;
    InlineString16(&tLocal3);
    sub_0000000140480EA0(&tLocal3, sub_0000000145311350(pLocal1));
    void* pLocal4 = sub_000000014033EFC0(&tLocal3);
    if (!sub_00000001453116B0(sub_000000014033AC50(&tLocal3, nullptr), &pLocal4, pArg2, pLocal1))
    {
        unsigned char nLocal5;
        sub_00000001403353E0(pArg1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal5));
        FreeBuffer(tLocal3);
        return pArg1;
    }
    sub_0000000140480EA0(&tLocal3, pLocal4);
    sub_0000000140335390(pArg1, &tLocal3);
    FreeBuffer(tLocal3);
    return pArg1;
}
