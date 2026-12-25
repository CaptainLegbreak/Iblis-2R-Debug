// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143923A80;
struct Object_143923A80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143847120(void*, double);   // 0x0000000143847120
void* sub_0000000143924FB0(void*, int);   // 0x0000000143924FB0

// 0x0000000143923A80
void sub_0000000143923A80(Object_143923A80* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 0))[0]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 0))[1]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 0))[2]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 1))[0]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 1))[1]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 1))[2]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 2))[0]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 2))[1]);
    sub_0000000143847120(pArg2, ((double*)sub_0000000143924FB0(&pArg1->n08, 2))[2]);
}
