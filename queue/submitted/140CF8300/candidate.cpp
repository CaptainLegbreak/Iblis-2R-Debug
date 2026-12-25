// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CF8300;
struct Object_140CF8300
{
    char _unk0x00[0x518];
};

void* sub_0000000140CFC300(void*);   // 0x0000000140CFC300

// 0x0000000140CF8300
void* sub_0000000140CF8300(Object_140CF8300* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140CF8300*)sub_0000000140CFC300(pArg2);
    return pArg1;
}
