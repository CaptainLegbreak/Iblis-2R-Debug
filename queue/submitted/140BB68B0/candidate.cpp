// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BB68B0;
struct Object_140BB68B0
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x1A4C9];
    unsigned int n1A5D0;                    // 0x1A5D0
};

int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
void* sub_0000000140BA0710(void*, void*, void*);   // 0x0000000140BA0710
void sub_0000000140CAA5B0(void*);   // 0x0000000140CAA5B0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB68B0
int sub_0000000140BB68B0(Object_140BB68B0* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_0000000140A0D6C0(pArg1->n106, pArg1->n104);
    unsigned int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal3 = 0;
    nLocal2 = *(unsigned int*)sub_0000000140BA0710(&nLocal2, &nLocal3, &nLocal1);
    if (nLocal2 < pArg1->n1A5D0)
        pArg1->n1A5D0 = nLocal2;
    else if (nLocal1 > 0)
    {
        pArg1->n1A5D0 = nLocal2 - 1;
        sub_0000000140CAA5B0(pArg1);
    }
    return 1;
}
