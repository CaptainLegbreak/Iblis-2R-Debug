// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345970;
struct Object_143DA8AF0;
struct Object_143DA8AF0_1;
struct Object_143DA8AF0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_143DA8AF0
{
    char _unk0x00[0x50CAC8];
    unsigned char n50CAC8;                  // 0x50CAC8
    char _unk0x50CAC9[0x17];
    unsigned char n50CAE0;                  // 0x50CAE0
};
struct Object_140345970
{
    char _unk0x00[0x18];
};

void* sub_00000001403452D0(void*);   // 0x00000001403452D0
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* sub_0000000140345AC0(void*, void*);   // 0x0000000140345AC0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void ProcessThread(void*);   // 0x0000000143DA8F80
void* sub_0000000143DAC060(void*, void*, void*, void*);   // 0x0000000143DAC060
bool sub_0000000143DBB690(void*, void*, unsigned char, int);   // 0x0000000143DBB690

// 0x0000000143DA8AF0
void sub_0000000143DA8AF0(Object_143DA8AF0* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n50CAE0;
    if (sub_0000000143DBB690(pLocal2, &nLocal1, 1, 5))
    {
        Object_143DA8AF0_1 tLocal3;
        sub_00000001403452D0(&tLocal3);
        sub_0000000143776A30(&tLocal3, (void*)32, (void*)"BGS Thread");
        tLocal3.n28 = 5;
        Object_143DA8AF0* pLocal4 = pArg1;
        Object_140345970 tLocal5;
        sub_0000000140345AC0(&pArg1->n50CAC8, sub_0000000143DAC060(&tLocal5, &tLocal3, (void*)ProcessThread, &pLocal4));
        sub_0000000140345970(&tLocal5);
    }
}
