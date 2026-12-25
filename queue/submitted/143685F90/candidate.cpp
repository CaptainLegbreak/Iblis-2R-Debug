// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143685F90)(void*);
struct Object_143685F90;
struct Object_143685F90_1;
struct Object_143685F90_2;
struct Object_143685F90_3;
struct Object_143685F90_3
{
    int n00;                                // 0x00
    char _unk0x04[0x7C];
    Fn_143685F90 p80;                       // 0x80
};
struct Object_143685F90_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143685F90_1
{
    char _unk0x00[0x98];
};
struct Object_143685F90
{
    char _unk0x00[0xE8];
    Object_143685F90_2* pE8;                // 0xE8
    char _unk0xF0[0x608];
    unsigned long long n6F8;                // 0x6F8
    char _unk0x700[0x630];
    Object_143685F90_1* pD30;               // 0xD30
};

extern Fn_143685F90 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
void sub_0000000143686F50(void*);   // 0x0000000143686F50

// 0x0000000143685F90
void sub_0000000143685F90(Object_143685F90* pArg1)
{
    if (pArg1->pD30 && (!pArg1->pE8 || !(pArg1->pE8->n04 & 0x10)))
    {
        for (unsigned long long nLocal1 = 0; nLocal1 < pArg1->n6F8; ++nLocal1)
        {
            sub_0000000143686F50(&pArg1->pD30[nLocal1]);
        }
        do
        {
            gpfn_00000001418A86E8(pArg1->pD30);
            pArg1->pD30 = nullptr;
        } while (0);
    }
    ((Object_143685F90_3*)g_0000000149ADCF78)->p80(pArg1);
}
