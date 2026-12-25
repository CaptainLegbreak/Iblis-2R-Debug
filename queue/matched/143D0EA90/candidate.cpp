// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D0EA90;
struct Object_143D0EA90
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x13];
    void* p18;                              // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000148603B96[];   // 0x0000000148603B96
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143D14EA0(void*, void*);   // 0x0000000143D14EA0

// 0x0000000143D0EA90
void sub_0000000143D0EA90(Object_143D0EA90* pArg1, int* pArg2)
{
    if (*pArg2 != 0 || pArg1->n00 == 5)
    {
        pArg1->n04 = 0;
        void* pLocal1 = pArg1->p18;
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)g_0000000148603B96, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_0000000143D14EA0(pLocal1, &tLocal2);
        FreeBuffer(tLocal2);
        pArg1->n00 = *pArg2 != 0 ? 6 : 0;
    }
}
