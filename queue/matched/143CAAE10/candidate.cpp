// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAAE10;
struct Object_143CAAE10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x423137];
    unsigned char n423138;                  // 0x423138
};

void sub_0000000143CAB670(void*);   // 0x0000000143CAB670
void sub_0000000143CAB730(void*);   // 0x0000000143CAB730

// 0x0000000143CAAE10
void sub_0000000143CAAE10(Object_143CAAE10* pArg1)
{
    sub_0000000143CAB730(&pArg1->n423138);
    sub_0000000143CAB670(&pArg1->n00);
}
