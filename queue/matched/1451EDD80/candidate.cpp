// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EDD80;
struct Object_1451EDD80_1;
struct Object_1451EDD80_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1451EDD80
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014939C8B1[];   // 0x000000014939C8B1
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001451E6200(void*, void*, void*, void*);   // 0x00000001451E6200
void* sub_00000001451E6300(void*, void*);   // 0x00000001451E6300
void* sub_00000001451F3A00(void*, void*);   // 0x00000001451F3A00
bool sub_00000001451F3AF0(void*);   // 0x00000001451F3AF0
void* sub_00000001451F4190(void*, void*, void*);   // 0x00000001451F4190
void* sub_00000001451F4460(void*, void*);   // 0x00000001451F4460
void sub_00000001451F4650(void*);   // 0x00000001451F4650
void* sub_00000001451F4920(void*, void*);   // 0x00000001451F4920

// 0x00000001451EDD80
void* sub_00000001451EDD80(Object_1451EDD80* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001451E6300(&nLocal3, sub_00000001451F3A00(pArg1, &nLocal2));
    sub_00000001451F4650(pArg1);
    Object_1451EDD80_1** pLocal4 = (Object_1451EDD80_1**)sub_00000001451F4460(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1451EDD80_1** pLocal5 = (Object_1451EDD80_1**)sub_00000001451F4190(pArg1, pLocal4, pArg2);
    Object_1451EDD80_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1451EDD80_1*)sub_00000001451F4920(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        void* pLocal8 = sub_00000001403352C0(pArg2);
        Object_1451EDD80_1* pLocal9 = *pLocal4;
        sub_00000001451E6200(pLocal7, pLocal9, g_000000014939C8B1, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001451F3AF0(pArg1);
    }
    return &pLocal6->n30;
}
