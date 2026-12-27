// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140539230;
struct Object_1436ED5D0;
struct Object_1436ED5D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void* sub_00000001436FB9A0(void*, void*, void*);   // 0x00000001436FB9A0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void GetClientRect(void*, void*);

// 0x00000001436ED5D0
void* sub_00000001436ED5D0(void* pArg1, void* pArg2)
{
    Object_1436ED5D0 bounds;
    GetClientRect(sub_0000000140340ED0(pArg1), &bounds);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000140539230((Object_140539230*)(&pLocal2), bounds.n00, bounds.n04);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140539230((Object_140539230*)(&pLocal4), bounds.n08, bounds.n0C);
    sub_00000001436FB9A0(pArg2, pLocal3, pLocal5);
    return pArg2;
}
