// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144804120;
struct Object_144804120
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001448045A0(void*, void*);   // 0x00000001448045A0

// 0x0000000144804120
bool sub_0000000144804120(Object_144804120* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    void* pLocal3 = sub_00000001448045A0(pLocal2, &nArg2);
    bool bLocal4 = pLocal3 > nullptr;
    sub_0000000141066960(&pLocal1);
    return bLocal4;
}
