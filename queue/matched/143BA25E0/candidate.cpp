// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA25E0;
struct Object_143BA25E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x4820];
    unsigned char n4828;                    // 0x4828
    char _unk0x4829[0x7];
    int n4830;                              // 0x4830
    char _unk0x4834[0x14];
    int n4848;                              // 0x4848
    int n484C;                              // 0x484C
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B99DD0(void*);   // 0x0000000143B99DD0
bool sub_0000000143BA01E0(void*);   // 0x0000000143BA01E0
int sub_0000000143BA1230(void*, int);   // 0x0000000143BA1230
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143BA1DA0(void*, int);   // 0x0000000143BA1DA0

// 0x0000000143BA25E0
int sub_0000000143BA25E0(Object_143BA25E0* pArg1, int nArg2)
{
    pArg1->n4848 = 0;
    pArg1->n484C = -1;
    pArg1->n4828 = 255;
    int nLocal1 = sub_0000000143BA01E0(pArg1);
    if (nLocal1 != 216)
        return sub_0000000143B98930((void*)"no SOI");
    if (nArg2 == 1)
        return 1;
    nLocal1 = sub_0000000143BA01E0(pArg1);
    while (nLocal1 != 192 && nLocal1 != 193 && nLocal1 != 194)
    {
        if (!sub_0000000143BA1230(pArg1, nLocal1))
            return 0;
        nLocal1 = sub_0000000143BA01E0(pArg1);
        while (nLocal1 == 255)
        {
            if (sub_0000000143B99DD0(pArg1->p00))
                return sub_0000000143B98930((void*)"no SOF");
            nLocal1 = sub_0000000143BA01E0(pArg1);
        }
    }
    pArg1->n4830 = nLocal1 == 194 ? 1 : 0;
    if (!sub_0000000143BA1DA0(pArg1, nArg2))
        return 0;
    return 1;
}
