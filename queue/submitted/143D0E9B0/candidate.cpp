// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D0E9B0;
struct Object_143D0E9B0_1;
struct Object_143D0E9B0_1
{
    char _unk0x00[0x8];
};
struct Object_143D0E9B0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    Object_143D0E9B0_1 t10;                 // 0x10
    void* p18;                              // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000148603B93[];   // 0x0000000148603B93
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_0000000143D14EA0(void*, void*);   // 0x0000000143D14EA0

// 0x0000000143D0E9B0
void sub_0000000143D0E9B0(Object_143D0E9B0* pArg1, void* pArg2)
{
    void* pLocal1;
    pArg1->t10 = *(Object_143D0E9B0_1*)sub_00000001403EF270(&pLocal1);
    pArg1->n04 = 0;
    void* pLocal2 = pArg1->p18;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_0000000148603B93, (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_0000000143D14EA0(pLocal2, &tLocal3);
    FreeBuffer(tLocal3);
    pArg1->n00 = 0;
}
