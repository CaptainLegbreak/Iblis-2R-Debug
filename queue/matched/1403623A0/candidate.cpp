// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403623A0;
struct Object_1403623A0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x8];
};

void bcMurmurHashData128(void*, void*, void*, unsigned int);   // 0x0000000143795630

// 0x00000001403623A0
void* sub_00000001403623A0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1403623A0 tLocal1;
    bcMurmurHashData128(&tLocal1, pArg1, pArg2, nArg3);
    return tLocal1.ap00[0];
}
