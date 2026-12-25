// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBAE0;
struct Object_1414CBAE0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001414CBDE0(void*);   // 0x00000001414CBDE0
void* sub_00000001414CCF10(void*);   // 0x00000001414CCF10

// 0x00000001414CBAE0
void* sub_00000001414CBAE0(Object_1414CBAE0* pArg1)
{
    return sub_00000001414CCF10(sub_00000001414CBDE0(&pArg1->n00));
}
