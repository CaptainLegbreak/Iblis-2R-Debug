// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143449500;
struct Object_143449500
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210

// 0x0000000143449500
void* sub_0000000143449500(Object_143449500* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n130;
    return sub_00000001433D9210(pLocal1, nArg2);
}
