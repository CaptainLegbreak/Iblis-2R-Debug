// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_1403473F0;
struct Object_143DAC060;
struct Object_143DAC060_1;
struct Object_143DAC060_2;
struct Object_143DAC060_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DAC060_1
{
    void* _unk0x00[2];
};
struct Object_143DAC060
{
    unsigned char n00;                      // 0x00
};

Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(Object_1403473F0*);   // 0x00000001403473F0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* sub_0000000143DB1590(void*, void*, void*);   // 0x0000000143DB1590
void* sub_0000000143DB19A0(void*, void*, void*);   // 0x0000000143DB19A0
void* sub_0000000143DB1CA0(void*);   // 0x0000000143DB1CA0
void* sub_0000000143DB1CC0(void*);   // 0x0000000143DB1CC0
void* sub_0000000143DB1D30(void*);   // 0x0000000143DB1D30
void* sub_0000000143DB1DD0(void*);   // 0x0000000143DB1DD0

// 0x0000000143DAC060
void* sub_0000000143DAC060(Object_143DAC060* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    void* pLocal1 = sub_0000000143DB1CC0(sub_0000000143DB1DD0(pArg4));
    void* pLocal2 = sub_0000000143DB1CA0(sub_0000000143DB1D30(pArg3));
    Object_143DAC060_1 tLocal3;
    Object_143DAC060_2* pLocal4 = (Object_143DAC060_2*)sub_0000000143DB1590(pArg1, pArg2, sub_0000000143DB19A0(&tLocal3, &pLocal2, &pLocal1));
    int nLocal5 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal4, pLocal4->n28);
    return pArg1;
}
