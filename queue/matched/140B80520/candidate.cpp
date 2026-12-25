// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B80520;
struct Object_140B80520
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140B81330(void*);   // 0x0000000140B81330
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B80520
void* sub_0000000140B80520(unsigned char nArg1)
{
    Object_140B80520* pLocal1 = (Object_140B80520*)sub_0000000140B81330(sub_0000000141A00380());
    pLocal1->n08 = nArg1;
    return pLocal1;
}
