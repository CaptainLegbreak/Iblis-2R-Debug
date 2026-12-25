// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EE8D0;
struct Object_1431EE8D0_1;
struct Object_1431EE8D0_2;
struct Object_1431EE8D0_2
{
    Object_1431EE8D0_2* p00;                // 0x00
    Object_1431EE8D0_2* p08;                // 0x08
    Object_1431EE8D0_2* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_1431EE8D0_1
{
    Object_1431EE8D0_2* p00;                // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    Object_1431EE8D0_2* p10;                // 0x10
};
struct Object_1431EE8D0
{
    char _unk0x00[0x8];
    Object_1431EE8D0_2* p08;                // 0x08
};

bool sub_00000001431EE750(void*, void*, void*);   // 0x00000001431EE750
void* sub_00000001431EEA40(void*);   // 0x00000001431EEA40
void* sub_00000001431F40F0(void*);   // 0x00000001431F40F0
void* sub_00000001431F4120(void*);   // 0x00000001431F4120

// 0x00000001431EE8D0
void* sub_00000001431EE8D0(void* pArg1, Object_1431EE8D0_1* pArg2, void* pArg3)
{
    Object_1431EE8D0* pLocal1 = (Object_1431EE8D0*)sub_00000001431F40F0(pArg1);
    Object_1431EE8D0_1 tLocal2;
    tLocal2.p00 = pLocal1->p08->p08;
    tLocal2.n08 = 0;
    tLocal2.p10 = pLocal1->p08;
    Object_1431EE8D0_2* pLocal3 = tLocal2.p00;
    while (!pLocal3->c19)
    {
        tLocal2.p00 = pLocal3;
        void* pLocal4 = sub_00000001431EEA40(&pLocal3->n20);
        void* pLocal5 = sub_00000001431F4120(pArg1);
        if (sub_00000001431EE750(pLocal5, pLocal4, pArg3))
        {
            tLocal2.n08 = 0;
            pLocal3 = pLocal3->p10;
        }
        else
        {
            tLocal2.n08 = 1;
            tLocal2.p10 = pLocal3;
            pLocal3 = pLocal3->p00;
        }
    }
    *pArg2 = tLocal2;
    return pArg2;
}
