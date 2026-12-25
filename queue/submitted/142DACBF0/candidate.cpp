// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DACBF0;
struct Object_142DACBF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142DF91E0(void*);   // 0x0000000142DF91E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590

// 0x0000000142DACBF0
bool sub_0000000142DACBF0(void* pArg1, Object_142DACBF0* pArg2)
{
    void* pLocal1 = *(void**)sub_0000000142E6A590(sub_0000000142DE8E30(&pArg2->n08));
    return sub_0000000142DF91E0(pLocal1);
}
