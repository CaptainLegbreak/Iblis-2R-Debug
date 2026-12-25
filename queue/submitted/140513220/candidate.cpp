// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513220;
struct Object_140513220
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int sub_00000001405134A0(void*, int);   // 0x00000001405134A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
int sub_0000000140519780(void*);   // 0x0000000140519780

// 0x0000000140513220
int sub_0000000140513220(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_140513220* pLocal2 = (Object_140513220*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return sub_00000001405134A0(pArg1, sub_0000000140519780(&pLocal2->n38));
}
