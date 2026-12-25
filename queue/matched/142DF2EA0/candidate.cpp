// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF2EA0;
struct Object_142DF2EA0
{
    char _unk0x00[0x548];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF3330(void*, void*, void*);   // 0x0000000142DF3330

// 0x0000000142DF2EA0
bool sub_0000000142DF2EA0(Object_142DF2EA0* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    return sub_0000000142DF3330(&pArg1->n550, sub_0000000142DD9950(pLocal2, &pArg1->n548), pArg2);
}
