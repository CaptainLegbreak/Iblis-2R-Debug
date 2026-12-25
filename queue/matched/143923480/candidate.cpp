// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143923480;
struct Object_143923480
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90
void sub_0000000143922D40(void*, int);   // 0x0000000143922D40
void sub_0000000143922DF0(void*, int);   // 0x0000000143922DF0
void sub_0000000143922EA0(void*, int);   // 0x0000000143922EA0
void sub_0000000143922F50(void*, int);   // 0x0000000143922F50
void sub_0000000143923000(void*, int);   // 0x0000000143923000
void sub_00000001439230B0(void*, int);   // 0x00000001439230B0
void sub_0000000143923160(void*, int);   // 0x0000000143923160

// 0x0000000143923480
void sub_0000000143923480(Object_143923480* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143922D40(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143922DF0(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143922EA0(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143922F50(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143923000(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_00000001439230B0(&pArg1->n08, nLocal1);
    sub_00000001431EFC90(pArg2, &nLocal1);
    sub_0000000143923160(&pArg1->n08, nLocal1);
}
