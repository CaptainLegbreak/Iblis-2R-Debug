// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DFBA70;
struct Object_143DFBA70
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
};

int sub_0000000143CE78E0(void*, int);   // 0x0000000143CE78E0
void sub_0000000143DF9E80(void*, void*);   // 0x0000000143DF9E80
void* sub_0000000143DFA3C0(void*, void*);   // 0x0000000143DFA3C0
void sub_0000000143DFA8D0(void*);   // 0x0000000143DFA8D0

// 0x0000000143DFBA70
void sub_0000000143DFBA70(Object_143DFBA70* pArg1, void* pArg2)
{
    pArg1->n48 = 1;
    sub_0000000143CE78E0(pArg2, 2);
    int nLocal1 = 10;
    void* pLocal2;
    sub_0000000143DF9E80(&pArg1->n40, sub_0000000143DFA3C0(&pLocal2, &nLocal1));
    sub_0000000143DFA8D0(&pLocal2);
}
