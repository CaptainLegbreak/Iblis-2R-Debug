// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F15020;
struct Object_143F15020
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
int sub_0000000140519780(void*);   // 0x0000000140519780
bool sub_00000001405197A0(void*, int, int);   // 0x00000001405197A0

// 0x0000000143F15020
bool sub_0000000143F15020(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    return sub_00000001405197A0(pArg1, nArg2, sub_0000000140519780(&((Object_143F15020*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->n38));
}
