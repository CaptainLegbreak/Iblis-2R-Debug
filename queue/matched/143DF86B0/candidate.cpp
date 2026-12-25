// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF86B0;
struct Object_143DF86B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

int sub_0000000143CE78E0(void*, int);   // 0x0000000143CE78E0
void* sub_0000000143DF9E80(void*, void*);   // 0x0000000143DF9E80
void* sub_0000000143DFA3C0(void*, void*);   // 0x0000000143DFA3C0
void sub_0000000143DFA8D0(void*);   // 0x0000000143DFA8D0

// 0x0000000143DF86B0
void sub_0000000143DF86B0(Object_143DF86B0* pArg1, void* pArg2)
{
    pArg1->n48 = 1;
    sub_0000000143CE78E0(pArg2, 2);
    int nLocal1 = 9;
    void* pLocal2;
    sub_0000000143DF9E80(&pArg1->n40, sub_0000000143DFA3C0(&pLocal2, &nLocal1));
    sub_0000000143DFA8D0(&pLocal2);
}
