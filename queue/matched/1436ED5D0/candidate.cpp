// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140539230;
struct tagRECT;
struct tagRECT
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void* sub_00000001436FB9A0(void*, void*, void*);   // 0x00000001436FB9A0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void GetClientRect(void*, void*);

// 0x00000001436ED5D0
void* sub_00000001436ED5D0(void* pArg1, void* pArg2)
{
    tagRECT bounds;
    GetClientRect(sub_0000000140340ED0(pArg1), &bounds);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000140539230((Object_140539230*)(&pLocal2), bounds.left, bounds.top);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140539230((Object_140539230*)(&pLocal4), bounds.right, bounds.bottom);
    sub_00000001436FB9A0(pArg2, pLocal3, pLocal5);
    return pArg2;
}
