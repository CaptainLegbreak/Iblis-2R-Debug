// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132B90;
struct Object_145132B90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x59];
    bool bE2;                               // 0xE2
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960

// 0x0000000145132B90
bool sub_0000000145132B90(Object_145132B90* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    bool bLocal2 = pArg1->bE2;
    sub_0000000141066960(&pLocal1);
    return bLocal2;
}
