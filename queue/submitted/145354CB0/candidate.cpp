// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145354CB0;
struct Object_145354CB0
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};

// 0x0000000145354CB0
int sub_0000000145354CB0(Object_145354CB0* pArg1)
{
    int nLocal1 = 0;
    int* pLocal2 = pArg1->p10;
    if (pLocal2)
        nLocal1 = *pLocal2;
    return nLocal1;
}
