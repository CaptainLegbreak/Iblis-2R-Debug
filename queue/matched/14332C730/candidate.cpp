// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C730;
struct Object_14332C730
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432FF790(void*, void*);   // 0x00000001432FF790
void* sub_000000014333FC90(void*);   // 0x000000014333FC90

// 0x000000014332C730
void* sub_000000014332C730(Object_14332C730* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, pArg2);
    return sub_00000001432FF790(pLocal1, sub_000000014333FC90(&pArg1->n08));
}
