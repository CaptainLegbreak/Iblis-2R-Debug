// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED9010;
struct Object_144ED9010
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000144ED9010
int sub_0000000144ED9010(Object_144ED9010* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n70;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
