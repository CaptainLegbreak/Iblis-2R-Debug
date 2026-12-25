// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DE230;
struct Object_1451DE230
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451DE230
bool sub_00000001451DE230(Object_1451DE230* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    bool bLocal2 = sub_000000014033E540(pLocal1, (void*)"-btf", nullptr) != (void*)-1;
    return bLocal2;
}
