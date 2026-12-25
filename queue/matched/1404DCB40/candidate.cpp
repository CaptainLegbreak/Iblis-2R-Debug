// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404DCB40;
struct Object_1404DCB40
{
    char _unk0x00[0x3A0];
    unsigned char n3A0;                     // 0x3A0
};

void* sub_00000001404E4530(void*);   // 0x00000001404E4530

// 0x00000001404DCB40
void* sub_00000001404DCB40(Object_1404DCB40* pArg1)
{
    return sub_00000001404E4530(&pArg1->n3A0);
}
