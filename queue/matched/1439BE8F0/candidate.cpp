// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BE8F0;
struct Object_1439BE8F0_1;
struct Object_1439BE8F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    int n44;                                // 0x44
};
struct Object_1439BE8F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    int n44;                                // 0x44
};

bool sub_00000001439BDB00(void*, void*);   // 0x00000001439BDB00

// 0x00000001439BE8F0
bool sub_00000001439BE8F0(Object_1439BE8F0* pArg1, Object_1439BE8F0_1* pArg2)
{
    return sub_00000001439BDB00(&pArg1->n00, &pArg2->n00) && pArg1->n40 == pArg2->n40 && pArg1->n44 == pArg2->n44;
}
