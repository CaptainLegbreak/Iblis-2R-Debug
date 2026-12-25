// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14449ED30;
struct Object_14449ED30_1;
struct Object_14449ED30_1
{
    char _unk0x00[0x8];
    Object_14449ED30* p08;                  // 0x08
};
struct Object_14449ED30
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x9463];
    int n23C04;                             // 0x23C04
    char _unk0x23C08[0x48];
    void* p23C50;                           // 0x23C50
    void* p23C58;                           // 0x23C58
};

void sub_00000001443D7220(void*, void*);   // 0x00000001443D7220
extern "C" __declspec(dllimport) void ReleaseSemaphore(void*, int, int);
extern "C" __declspec(dllimport) int WaitForSingleObjectEx(void*, int, int);

// 0x000000014449ED30
int sub_000000014449ED30(Object_14449ED30_1* pArg1)
{
    Object_14449ED30* pLocal1 = pArg1->p08;
    void* pLocal2 = &pLocal1->n1A7A0;
    while (true)
    {
        if (pLocal1->n23C04 == 0)
            break;
        if ((WaitForSingleObjectEx(pLocal1->p23C50, -1, 0) ? 1 : 0) == 0)
        {
            if (pLocal1->n23C04 == 0)
                break;
            sub_00000001443D7220(pLocal1, pLocal2);
            ReleaseSemaphore(pLocal1->p23C58, 1, 0);
        }
    }
    return 0;
}
