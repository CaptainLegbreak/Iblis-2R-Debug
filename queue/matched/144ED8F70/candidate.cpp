// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED8F70;
struct Object_144ED8F70
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143BFDE20(void*, int);   // 0x0000000143BFDE20

// 0x0000000144ED8F70
int sub_0000000144ED8F70(Object_144ED8F70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n40;
    return *(int*)sub_0000000143BFDE20(pLocal1, nArg2);
}
