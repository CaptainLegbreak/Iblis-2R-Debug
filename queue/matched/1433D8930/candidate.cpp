// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D8930;
struct Object_1433D8930
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};

void* sub_00000001433D9EE0(void*, char, void*, int);   // 0x00000001433D9EE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433D8930
void* sub_00000001433D8930(Object_1433D8930* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001433DE0D0(pArg1, &nArg3, &nArg4);
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg1);
    if (!pLocal1)
    {
        pLocal1 = (short*)(&pArg1->n0A);
        nArg4 = -2;
    }
    sub_00000001433D9EE0(pArg2, 0, &pLocal1[nArg3], nArg4);
    return pArg2;
}
