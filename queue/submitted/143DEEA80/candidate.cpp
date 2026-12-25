// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEEA80;
struct Object_143DEEA80
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    int n60;                                // 0x60
};

void sub_0000000143CF6C80(void*);   // 0x0000000143CF6C80
void* sub_0000000143DEBEB0(void*, void*);   // 0x0000000143DEBEB0
void* sub_0000000143DEC320(void*, void*);   // 0x0000000143DEC320

// 0x0000000143DEEA80
void sub_0000000143DEEA80(Object_143DEEA80* pArg1, void* pArg2)
{
    pArg1->n60 = 0;
    pArg1->n48 = 1;
    int nLocal1 = 7;
    void* pLocal2;
    sub_0000000143DEC320(&pArg1->n40, sub_0000000143DEBEB0(&pLocal2, &nLocal1));
    sub_0000000143CF6C80(&pLocal2);
}
