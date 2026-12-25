// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726710;
struct Object_143726710_1;
struct Object_143726710_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143726710
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001436F0DE0(int);   // 0x00000001436F0DE0
int sub_00000001437269A0(int, int);   // 0x00000001437269A0
int sub_00000001437269C0(int, int);   // 0x00000001437269C0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void* sub_0000000143728DC0(void*, int, void*);   // 0x0000000143728DC0

// 0x0000000143726710
unsigned char sub_0000000143726710(Object_143726710* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    Object_143726710* pLocal1 = pArg1;
    int nLocal2 = sub_00000001436F0DE0(nArg3);
    int nLocal3 = sub_00000001437269C0(nArg2, nLocal2);
    void* pLocal4 = &pLocal1->n08;
    int nLocal5;
    sub_0000000143727120(&nLocal5, nLocal3);
    Object_143726710_1* pLocal6 = (Object_143726710_1*)sub_0000000143728DC0(pLocal4, nLocal3, &nLocal5);
    if (!pLocal6)
    {
        nLocal3 = sub_00000001437269A0(nArg2, nArg3);
        void* pLocal7 = &pLocal1->n08;
        int nLocal8;
        sub_0000000143727120(&nLocal8, nLocal3);
        pLocal6 = (Object_143726710_1*)sub_0000000143728DC0(pLocal7, nLocal3, &nLocal8);
        if (!pLocal6)
            return 0;
    }
    *pArg4 = pLocal6->n30;
    *pArg5 = pLocal6->n34;
    return 1;
}
