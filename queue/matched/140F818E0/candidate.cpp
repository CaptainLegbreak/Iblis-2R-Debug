// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F818E0;
struct Object_140F818E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void sub_0000000140F81FE0(void*);   // 0x0000000140F81FE0
void sub_0000000140F82310(void*);   // 0x0000000140F82310
bool sub_0000000143C5C860(void*);   // 0x0000000143C5C860

// 0x0000000140F818E0
void sub_0000000140F818E0(Object_140F818E0* pArg1)
{
    sub_0000000143C5C860(pArg1->p10);
    sub_0000000140F82310(&pArg1->n18);
    sub_0000000140F81FE0(pArg1);
}
