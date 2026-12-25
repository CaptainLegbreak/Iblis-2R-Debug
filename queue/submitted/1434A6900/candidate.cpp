// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6900;
struct Object_1434A6900
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    void** p50;                             // 0x50
};

unsigned short sub_00000001434A8220(int*, int, void*);   // 0x00000001434A8220
int sub_00000001434A8300(int*, void*);   // 0x00000001434A8300

// 0x00000001434A6900
int sub_00000001434A6900(Object_1434A6900* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->p50[nArg2];
    void* pLocal2 = &pArg1->p50[nArg3];
    int nLocal3 = sub_00000001434A8300((int*)pLocal1, &pArg1->n10);
    while ((++nArg4) < nLocal3 && sub_00000001434A8220((int*)pLocal1, nArg4, &pArg1->n10) == sub_00000001434A8220((int*)pLocal2, nArg4, &pArg1->n10))
    {
    }
    return nArg4;
}
