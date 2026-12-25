// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A2340;
struct Object_1436A2340_1;
struct Object_1436A2340_1
{
    char _unk0x00[0x18];
    Object_1436A2340* p18;                  // 0x18
};
struct Object_1436A2340
{
    char _unk0x00[0x7C0];
    void* p7C0;                             // 0x7C0
};

bool sub_00000001436A2610(void*);   // 0x00000001436A2610
int sub_00000001436A27F0(void*, unsigned char);   // 0x00000001436A27F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436A28E0(void*);   // 0x00000001436A28E0
int sub_00000001436A2AD0(void*, int, void*, int);   // 0x00000001436A2AD0

// 0x00000001436A2340
int sub_00000001436A2340(Object_1436A2340_1* pArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_1436A2340* pLocal1 = pArg1->p18;
    int nLocal2;
    if (!pLocal1->p7C0)
    {
        nLocal2 = sub_00000001436A27F0(pArg1, 0);
        if (nLocal2 != 0)
            return nLocal2;
    }
    nLocal2 = sub_00000001436A2AD0(pArg1, nArg2, pArg3, nArg4);
    if (nLocal2 != 0 || sub_00000001436A2610(pLocal1))
        sub_00000001436A28E0(pArg1);
    return nLocal2;
}
