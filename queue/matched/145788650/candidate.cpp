// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145788650;
struct Object_145788650_1;
struct Object_145788650_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};
struct Object_145788650
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014578A810(void*, void*);   // 0x000000014578A810

// 0x0000000145788650
bool sub_0000000145788650(Object_145788650_1* pArg1, void* pArg2)
{
    Object_145788650 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n38;
    bool bLocal3 = sub_000000014578A810(pLocal2, &pArg2) > nullptr;
    sub_0000000141066960(&tLocal1);
    return bLocal3;
}
