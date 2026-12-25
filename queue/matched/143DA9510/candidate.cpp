// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA9510;
struct Object_143DA9510
{
    char _unk0x00[0x50CAE8];
    unsigned char n50CAE8;                  // 0x50CAE8
    char _unk0x50CAE9[0xA7];
    unsigned char n50CB90;                  // 0x50CB90
    char _unk0x50CB91[0x57];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
    char _unk0x50CBF1[0x7];
    unsigned char n50CBF8;                  // 0x50CBF8
};

void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void* sub_0000000143DB61E0(void*);   // 0x0000000143DB61E0
void* sub_0000000143DB61F0(void*);   // 0x0000000143DB61F0
void* sub_0000000143DB8970(void*, void*);   // 0x0000000143DB8970
void* sub_0000000143DB89B0(void*, void*);   // 0x0000000143DB89B0
bool sub_0000000143DBB630(void*, void*, int, int);   // 0x0000000143DBB630

// 0x0000000143DA9510
void* sub_0000000143DA9510(Object_143DA9510* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n50CBF8;
    if (sub_0000000143DBB630(pLocal2, &nLocal1, -1, 5))
    {
        sub_0000000143DB89B0(&pArg1->n50CAE8, sub_0000000143DB61E0(pArg2));
        sub_0000000143DB8970(&pArg1->n50CB90, sub_0000000143DB61F0(pArg3));
        sub_0000000142A21ED0(&pArg1->n50CBF8, 1);
        sub_0000000142A21ED0(&pArg1->n50CBE8, -1);
        return sub_000000014110C030(&pArg1->n50CBF0, nullptr);
    }
}
