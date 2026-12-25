// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F81890;
struct Object_140F81890
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140F820E0(void*);   // 0x0000000140F820E0
void* sub_0000000140F82E90(void*);   // 0x0000000140F82E90
void* sub_0000000140F863F0(void*);   // 0x0000000140F863F0
bool sub_0000000143C5C860(void*);   // 0x0000000143C5C860

// 0x0000000140F81890
void sub_0000000140F81890(Object_140F81890* pArg1)
{
    sub_0000000143C5C860(sub_0000000140F863F0(sub_0000000140F82E90(&pArg1->n00)));
    sub_0000000140F820E0(&pArg1->n00);
}
