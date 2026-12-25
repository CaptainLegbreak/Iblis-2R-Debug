// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22160;
struct Object_142E22160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142DFCE00(void*);   // 0x0000000142DFCE00
bool sub_0000000142DFCE50(void*);   // 0x0000000142DFCE50

// 0x0000000142E22160
bool sub_0000000142E22160(Object_142E22160* pArg1)
{
    return sub_0000000142DFCE00(&pArg1->n00) || sub_0000000142DFCE50(&pArg1->n10);
}
