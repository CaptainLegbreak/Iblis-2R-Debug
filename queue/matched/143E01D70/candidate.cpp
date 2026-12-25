// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E01D70;
struct Object_143E01D70
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

void* sub_0000000143E02390(void*, void*);   // 0x0000000143E02390
void* sub_0000000143E028A0(void*, void*);   // 0x0000000143E028A0
void sub_0000000143E02CD0(void*);   // 0x0000000143E02CD0

// 0x0000000143E01D70
void sub_0000000143E01D70(Object_143E01D70* pArg1, void* pArg2)
{
    pArg1->n48 = 1;
    unsigned char nLocal1 = 0;
    void* pLocal2;
    sub_0000000143E02390(&pArg1->n40, sub_0000000143E028A0(&pLocal2, &nLocal1));
    sub_0000000143E02CD0(&pLocal2);
}
