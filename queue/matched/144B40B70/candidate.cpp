// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B40B70)(void*, void*, void*, void*, void*);
struct Object_144B40B70;
struct Object_144B40B70_1;
struct Object_144B40B70_2;
struct Object_144B40B70_2
{
    char _unk0x00[0x50];
    Fn_144B40B70 p50;                       // 0x50
};
struct Object_144B40B70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
};
struct Object_144B40B70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    char _unk0x20[0x40];
    unsigned char n60;                      // 0x60
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50
bool sub_0000000144B449E0(void*);   // 0x0000000144B449E0
void* sub_0000000144B44AD0(void*);   // 0x0000000144B44AD0
void sub_0000000144B44B10(void*);   // 0x0000000144B44B10

// 0x0000000144B40B70
void sub_0000000144B40B70(Object_144B40B70* pArg1)
{
    while (!sub_0000000144B449E0(&pArg1->n60))
    {
        Object_144B40B70_1* pLocal1 = (Object_144B40B70_1*)sub_0000000144B44AD0(&pArg1->n60);
        long long nLocal2 = 0;
        Object_144B40B70_2** pLocal3 = (Object_144B40B70_2**)sub_0000000144B43B50(&pArg1->n08);
        Fn_144B40B70 pLocal4 = (*pLocal3)->p50;
        long long nLocal5 = (long long)sub_000000014039A0F0(&pLocal1->n00) - pLocal1->n18;
        long long nLocal6 = (long long)sub_0000000144AF5490(&pLocal1->n00) + pLocal1->n18;
        void* pLocal7 = pArg1->p18;
        int nLocal8 = pLocal4(pLocal3, pLocal7, (void*)nLocal6, (void*)nLocal5, &nLocal2);
        if (nLocal8 == 0)
            sub_0000000144B44B10(&pArg1->n60);
        else
        {
            pLocal1->n18 += nLocal2;
            break;
        }
    }
}
