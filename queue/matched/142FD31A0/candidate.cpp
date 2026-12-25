// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD31A0;
struct Object_142FD31A0_1;
struct Object_142FD31A0_1
{
    void* _unk0x00[2];
};
struct Object_142FD31A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FC80B0(void*, void*);   // 0x0000000142FC80B0
void* sub_0000000142FC8320(void*, void*);   // 0x0000000142FC8320
void* sub_0000000142FC8340(void*, void*, void*);   // 0x0000000142FC8340
void* sub_0000000142FCD2E0(void*, void*);   // 0x0000000142FCD2E0
void* sub_0000000142FCFE00(void*, void*);   // 0x0000000142FCFE00
void* sub_0000000142FD0B50(void*, void*, void*, void*);   // 0x0000000142FD0B50
void* sub_0000000142FD0EE0(void*, void*, void*);   // 0x0000000142FD0EE0
void* sub_0000000142FD1B50(void*, void*);   // 0x0000000142FD1B50

// 0x0000000142FD31A0
void* sub_0000000142FD31A0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142FC8320(&nLocal2, sub_0000000142FCFE00(pArg1, &nLocal1));
    Object_142FD31A0 tLocal3;
    sub_0000000142FD0EE0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000142FD1B50(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal4);
        sub_0000000142FC80B0(pLocal5, pArg3);
        sub_0000000142FD0B50(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal6 = 1;
        void* pLocal7;
        sub_0000000142FC8340(pArg2, sub_0000000142FCD2E0(&pLocal7, pLocal4), &nLocal6);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 0;
        Object_142FD31A0_1 tLocal9;
        sub_0000000142FC8340(pArg2, sub_0000000142FCD2E0(&tLocal9, tLocal3.p00), &nLocal8);
        return pArg2;
    }
}
