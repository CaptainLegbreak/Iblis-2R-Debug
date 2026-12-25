// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAAA60;
struct Object_143DAAA60
{
    char _unk0x00[0x50CBE8];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
};

void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0

// 0x0000000143DAAA60
void* sub_0000000143DAAA60(Object_143DAAA60* pArg1, int nArg2, void* pArg3)
{
    sub_0000000142A21ED0(&pArg1->n50CBE8, nArg2);
    return sub_000000014110C030(&pArg1->n50CBF0, pArg3);
}
