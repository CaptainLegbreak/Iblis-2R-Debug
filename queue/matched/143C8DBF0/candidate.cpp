// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8DBF0;
struct Object_143C8DBF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

int sub_0000000143DA6340(void*, void*);   // 0x0000000143DA6340

// 0x0000000143C8DBF0
int sub_0000000143C8DBF0(Object_143C8DBF0* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n28;
    nLocal1 = sub_0000000143DA6340(pLocal2, pArg2);
    return nLocal1;
}
