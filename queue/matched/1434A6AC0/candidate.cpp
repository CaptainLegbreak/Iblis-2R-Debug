// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6AC0;
struct Object_1434A6AC0_1;
struct Object_1434A6AC0_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1434A6AC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    void** p50;                             // 0x50
};

unsigned short sub_00000001434A8220(int*, int, void*);   // 0x00000001434A8220

// 0x00000001434A6AC0
int sub_00000001434A6AC0(Object_1434A6AC0* pArg1, int nArg2, int nArg3, int nArg4)
{
    do
    {
        void* pLocal1 = &pArg1->p50[nArg2];
        ++nArg2;
        unsigned short nLocal2 = sub_00000001434A8220((int*)pLocal1, nArg3, &pArg1->n10);
        Object_1434A6AC0_1 tLocal3;
        while (nLocal2 == sub_00000001434A8220((int*)(tLocal3.p00 = &pArg1->p50[nArg2]), nArg3, &pArg1->n10))
        {
            ++nArg2;
        }
        --nArg4;
    } while (nArg4 > 0);
    return nArg2;
}
