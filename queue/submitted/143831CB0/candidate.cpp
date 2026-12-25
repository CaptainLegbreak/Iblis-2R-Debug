// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143831CB0;
struct Object_143831CB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143831B10(void*, void*);   // 0x0000000143831B10

// 0x0000000143831CB0
void* sub_0000000143831CB0(Object_143831CB0* pArg1, void* pArg2)
{
    sub_0000000143831B10(&pArg1->n18, pArg2);
    return pArg2;
}
