// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65C10;
struct Object_143C65C10_1;
struct sub_0000000143CA1600_Record;
struct sub_000000014B12D9A0_Static;
struct Object_143C65C10_1
{
    char _unk0x00[0x30];
};
struct Object_143C65C10
{
    char _unk0x00[0x30];
};
struct sub_000000014B12D9A0_Static
{
    sub_000000014B12D9A0_Static();   // 0x0000000143C665C0
    ~sub_000000014B12D9A0_Static();   // 0x0000000143C666D0
    void* _unk0x00[3];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D088];
    unsigned char tMember50D088;            // 0x50D088
};

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000143C663F0(void*);   // 0x0000000143C663F0
void* sub_0000000143C66400(void*);   // 0x0000000143C66400
void* sub_0000000143C66560(void*, void*);   // 0x0000000143C66560
float sub_0000000143C666A0(void*);   // 0x0000000143C666A0
void* sub_0000000143C66D00(void*);   // 0x0000000143C66D00
void sub_0000000143C66D20(void*);   // 0x0000000143C66D20
void* sub_0000000143C66DD0(void*);   // 0x0000000143C66DD0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D16610(void*, void*, void*);   // 0x0000000143D16610

// 0x0000000143C65C10
bool sub_0000000143C65C10(int nArg1, int* pArg2, void** pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    switch (nArg1)
    {
    case 0:
        pLocal2 = (void*)"accel-exp-30";
        nLocal1 = 30;
        break;
    case 2:
        pLocal2 = (void*)"accel-gold-30";
        nLocal1 = 30;
        break;
    case 1:
        pLocal2 = (void*)"accel-mf-30";
        nLocal1 = 30;
    }
    if (pLocal2)
    {
        static sub_000000014B12D9A0_Static s_t14B12D9A0;
        sub_0000000143C66D20(&s_t14B12D9A0);
        void* pLocal3 = &sub_0000000143CA1600()->tMember50D088;
        sub_0000000143D16610(pLocal3, pLocal2, &s_t14B12D9A0);
        void* pLocal4 = nullptr;
        sub_000000014B12D9A0_Static* pLocal5 = &s_t14B12D9A0;
        Object_143C65C10* pLocal6 = (Object_143C65C10*)sub_0000000143C66D00(pLocal5);
        for (Object_143C65C10* pLocal7 = (Object_143C65C10*)sub_0000000143C66DD0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_143C65C10_1 tLocal8;
            sub_0000000143C66560(&tLocal8, pLocal6);
            if (sub_00000001403BD260(sub_0000000143C66400(&tLocal8), pLocal2) && (!pLocal4 || *(void**)sub_0000000143C663F0(&tLocal8) < pLocal4))
                pLocal4 = *(void**)sub_0000000143C663F0(&tLocal8);
            sub_0000000143C666A0(&tLocal8);
        }
        if (pLocal4)
        {
            *pArg2 = nLocal1;
            *pArg3 = pLocal4;
            return true;
        }
    }
    return false;
}
