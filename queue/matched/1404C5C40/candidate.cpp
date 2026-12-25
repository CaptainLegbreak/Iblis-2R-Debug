// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C5C40;
struct Object_1404C5C40
{
    char _unk0x00[0x15D0];
    unsigned char n15D0;                    // 0x15D0
};

void* sub_00000001404CA400(void*);   // 0x00000001404CA400

// 0x00000001404C5C40
void* sub_00000001404C5C40(Object_1404C5C40* pArg1)
{
    return sub_00000001404CA400(&pArg1->n15D0);
}
