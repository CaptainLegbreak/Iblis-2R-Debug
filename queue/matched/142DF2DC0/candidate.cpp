// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF2DC0;
struct Object_142DF2DC0
{
    char _unk0x00[0x380];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x7];
    unsigned char n388;                     // 0x388
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF3230(void*, void*, void*);   // 0x0000000142DF3230

// 0x0000000142DF2DC0
bool sub_0000000142DF2DC0(Object_142DF2DC0* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    return sub_0000000142DF3230(&pArg1->n388, sub_0000000142DD9950(pLocal2, &pArg1->n380), pArg2);
}
