// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430089B0;
struct Object_1430089B0_1;
struct Object_1430089B0_2;
struct Object_1430089B0_2
{
    void* _unk0x00[2];
};
struct Object_1430089B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1430089B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001412B1BE0(void*, void*);   // 0x00000001412B1BE0
void* sub_0000000142B22DE0(void*, void*);   // 0x0000000142B22DE0
void* sub_0000000142B46A60(void*, void*);   // 0x0000000142B46A60
void sub_0000000142B4A240(void*, void*);   // 0x0000000142B4A240
void* sub_0000000142CDB210(void*, void*, void*, void*);   // 0x0000000142CDB210
void* sub_0000000142CDB930(void*, void*, void*);   // 0x0000000142CDB930
void* sub_0000000142CDEF10(void*, void*);   // 0x0000000142CDEF10
void* sub_00000001430084D0(void*, void*, void*);   // 0x00000001430084D0
void* sub_0000000143008640(void*, void*, void*);   // 0x0000000143008640
void* sub_0000000143008B60(void*);   // 0x0000000143008B60

// 0x00000001430089B0
void* sub_00000001430089B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142B22DE0(&nLocal2, sub_0000000142B46A60(pArg1, &nLocal1));
    Object_1430089B0* pLocal3 = (Object_1430089B0*)sub_0000000142CDEF10(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)328, pLocal3);
    void* pLocal5 = sub_0000000143008B60(pArg4);
    void* pLocal6 = sub_0000000140472AD0(pArg3);
    sub_00000001430084D0(pLocal4, pLocal6, pLocal5);
    Object_1430089B0_1 tLocal7;
    sub_0000000142CDB930(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000142CDB210(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000143008640(pArg2, sub_00000001412B1BE0(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000142B4A240(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_1430089B0_2 tLocal11;
        sub_0000000143008640(pArg2, sub_00000001412B1BE0(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
