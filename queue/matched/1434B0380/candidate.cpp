// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B0380;
struct Object_1434B0380
{
    char _unk0x00[0x22000];
    void* p22000;                           // 0x22000
    char _unk0x22008[0x10];
    char c22018;                            // 0x22018
    char c22019;                            // 0x22019
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434B0380
void sub_00000001434B0380(Object_1434B0380* pArg1)
{
    if (pArg1)
    {
        if (pArg1->c22019)
        {
            sub_000000014533DB30(pArg1->p22000);
            pArg1->p22000 = nullptr;
        }
        if (pArg1->c22018)
            sub_000000014533DB30(pArg1);
    }
}
