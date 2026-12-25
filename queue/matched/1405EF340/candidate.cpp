// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EF340;
struct Object_1405EF340
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
};

void sub_00000001403FC450(void*);   // 0x00000001403FC450
bool sub_000000014052C470(void*, void*, void*, int);   // 0x000000014052C470

// 0x00000001405EF340
void sub_00000001405EF340(Object_1405EF340* pArg1, void* pArg2)
{
    sub_000000014052C470(pArg2, (void*)"autoGoldCollectionDelayJustDroppedMS", &pArg1->n20, 1);
    sub_000000014052C470(pArg2, (void*)"autoGoldCollectionDelayDefaultMS", &pArg1->n24, 1);
    sub_00000001403FC450(pArg2);
}
