// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAAE50;
struct Object_143CAAE50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFA17];
    unsigned char nFA18;                    // 0xFA18
};

void sub_0000000143CAB690(void*);   // 0x0000000143CAB690
void sub_0000000143CAB770(void*);   // 0x0000000143CAB770

// 0x0000000143CAAE50
void sub_0000000143CAAE50(Object_143CAAE50* pArg1)
{
    sub_0000000143CAB770(&pArg1->nFA18);
    sub_0000000143CAB690(&pArg1->n00);
}
