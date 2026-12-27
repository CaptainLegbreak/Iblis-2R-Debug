// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433543A0;
struct Object_1433543A0_1;
struct Object_143354C60;
struct Object_143354C60
{
    unsigned char n00;                      // 0x00
};
struct Object_1433543A0
{
    char _unk0x00[0x8];
    Object_1433543A0_1* p08;                // 0x08
    char _unk0x10[0x20];
    void* p30;                              // 0x30
    long long n38;                          // 0x38
};

void sub_00000001433543A0(Object_1433543A0_1*, Object_1433543A0*);   // 0x00000001433543A0
void* sub_0000000143377570(void*);   // 0x0000000143377570
void* sub_000000014337BED0(void*, void*);   // 0x000000014337BED0
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(void*);   // 0x00000001433A1BC0
void sub_00000001433A2A40(void*, void*);   // 0x00000001433A2A40

// 0x0000000143354C60
void sub_0000000143354C60(Object_143354C60* pArg1, void* pArg2, long long nArg3)
{
    void* pLocal1;
    sub_000000014337BED0(&pLocal1, sub_0000000143377570(&pArg1->n00));
    while (!sub_0000000143396A60(&pLocal1))
    {
        Object_1433543A0* pLocal2 = (Object_1433543A0*)sub_00000001433A1BC0(&pLocal1);
        if (pLocal2->p30 == pArg2 && nArg3 - pLocal2->n38 >= 0)
        {
            sub_00000001433543A0(pLocal2->p08, pLocal2);
            continue;
        }
        sub_00000001433A2A40(&pArg1->n00, pLocal2);
    }
}
