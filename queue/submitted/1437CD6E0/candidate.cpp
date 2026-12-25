// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437CD6E0;
struct Object_1437CD6E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
int sub_00000001437CE240();   // 0x00000001437CE240
extern "C" __declspec(dllimport) int WSAIoctl(void*, int, void*, int, void*, int, void*, void*, void*);

// 0x00000001437CD6E0
int sub_00000001437CD6E0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (0)
        sub_0000000140DFE360(&pArg5);
    Object_1437CD6E0 tLocal1;
    tLocal1.n00 = nArg2 ? 1 : 0;
    tLocal1.n04 = (int)sub_0000000140396220(pArg3);
    tLocal1.n08 = (int)sub_0000000140396220(pArg4);
    int nLocal2 = 0;
    if (WSAIoctl(pArg1, 0x98000004, &tLocal1, 12, nullptr, 0, &nLocal2, nullptr, nullptr) < 0)
    {
        int nLocal3 = sub_00000001437CE240();
        return nLocal3;
    }
    return g_000000014826FEB8;
}
