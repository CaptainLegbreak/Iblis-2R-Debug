// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8A820;
struct Object_142E8A820
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct DecalManager
{
    void Free(void*);   // 0x0000000142D4BCE0
};

void* sub_000000014038F8F0(void*);   // 0x000000014038F8F0
// iblis: differs this caller does not show the class behind the pointer
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142E9E980(void*, int);   // 0x0000000142E9E980

// 0x0000000142E8A820
void sub_0000000142E8A820(void* pArg1, int nArg2)
{
    Object_142E8A820* pLocal1 = (Object_142E8A820*)sub_0000000142E9E980(pArg1, nArg2);
    DecalManager* pLocal2 = (DecalManager*)sub_000000014038F8F0(sub_0000000142B78350());
    void* pLocal3 = pLocal1->p20;
    pLocal2->Free(pLocal3);
}
