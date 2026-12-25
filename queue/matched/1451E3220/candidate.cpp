// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E3220;
struct Object_1451E3220
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014511D670(void*);   // 0x000000014511D670
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451E3220
int sub_00000001451E3220(Object_1451E3220* pArg1)
{
    void* pLocal1 = sub_000000014511D670(&pArg1->n08);
    if (!sub_000000014033E540(pLocal1, (void*)"wss://", nullptr))
        return 443;
    else
        return 0x45F;
}
