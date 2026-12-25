// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6840;
struct Object_1433A6840_1;
struct Object_1433A6840_2;
struct Object_1433A6840_3;
struct Object_1433A6840_3
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A6840_2
{
    Object_1433A6840_3* p00;                // 0x00
    char _unk0x08[0x10];
};
struct Object_1433A6840_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A6840
{
    char _unk0x00[0x28];
    Object_1433A6840_1* p28;                // 0x28
    char _unk0x30[0x28];
    void* p58;                              // 0x58
    char _unk0x60[0x110];
    unsigned char n170;                     // 0x170
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_00000001433A4860(void*, void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433A4860

// 0x00000001433A6840
void sub_00000001433A6840(Object_1433A6840* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433A6840_2* pArg6)
{
    sub_00000001433A4860(&pArg1->n170, pArg1->p28->p68, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365CF0(pArg1->p58, pArg6[(unsigned long long)nLocal1].p00->p68);
    }
}
