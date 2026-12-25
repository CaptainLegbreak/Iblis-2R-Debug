// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726470;
struct Object_143726470_1;
struct Object_143726470_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143726470
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001437269A0(int, int);   // 0x00000001437269A0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void* sub_0000000143728BF0(void*, int, void*);   // 0x0000000143728BF0
void* sub_0000000143728DC0(void*, int, void*);   // 0x0000000143728DC0

// 0x0000000143726470
unsigned char sub_0000000143726470(Object_143726470* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_143726470* pLocal1 = pArg1;
    int nLocal2 = sub_00000001437269A0(nArg2, nArg3);
    void* pLocal3 = &pLocal1->n08;
    int nLocal4;
    sub_0000000143727120(&nLocal4, nLocal2);
    Object_143726470_1* pLocal5 = (Object_143726470_1*)sub_0000000143728DC0(pLocal3, nLocal2, &nLocal4);
    if (!pLocal5)
    {
        void* pLocal6 = &pLocal1->n08;
        int nLocal7;
        sub_0000000143727120(&nLocal7, nLocal2);
        pLocal5 = (Object_143726470_1*)sub_0000000143728BF0(pLocal6, nLocal2, &nLocal7);
        if (!pLocal5)
            return 0;
    }
    pLocal5->n30 = nArg4;
    pLocal5->n34 = nArg5;
    return 1;
}
