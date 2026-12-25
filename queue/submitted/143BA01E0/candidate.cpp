// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA01E0;
struct Object_143BA01E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x4820];
    unsigned char n4828;                    // 0x4828
};

bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143BA01E0
unsigned char sub_0000000143BA01E0(Object_143BA01E0* pArg1)
{
    unsigned char nLocal1;
    if (pArg1->n4828 != 255)
    {
        nLocal1 = pArg1->n4828;
        pArg1->n4828 = 255;
        return nLocal1;
    }
    nLocal1 = sub_0000000143B99D20(pArg1->p00);
    if (nLocal1 != 255)
        return 255;
    while (nLocal1 == 255)
    {
        nLocal1 = sub_0000000143B99D20(pArg1->p00);
    }
    return nLocal1;
}
