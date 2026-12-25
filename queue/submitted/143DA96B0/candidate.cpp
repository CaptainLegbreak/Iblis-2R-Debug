// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA96B0;
struct Object_143DA96B0
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;              // 0x50CBF8
};

extern char g_0000000149C7DAC0[];   // 0x0000000149C7DAC0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
int sub_0000000143DB6200(void*);   // 0x0000000143DB6200

// 0x0000000143DA96B0
void* sub_0000000143DA96B0(Object_143DA96B0* pArg1)
{
    void* pLocal1 = (void*)"Unknown Progress State";
    int nLocal2 = sub_0000000142A22140(&pArg1->n50CBF8) + 3;
    if (nLocal2 >= 0 && nLocal2 < sub_0000000143DB6200(g_0000000149C7DAC0))
    {
        pLocal1 = (void*)((long long*)g_0000000149C7DAC0)[nLocal2];
    }
    return pLocal1;
}
