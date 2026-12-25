// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726630;
struct Object_143726630
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001437269A0(int, int);   // 0x00000001437269A0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void sub_0000000143727CE0(void*, int, void*);   // 0x0000000143727CE0

// 0x0000000143726630
void sub_0000000143726630(Object_143726630* pArg1, int nArg2, int nArg3)
{
    Object_143726630* pLocal1 = pArg1;
    int nLocal2 = sub_00000001437269A0(nArg2, nArg3);
    void* pLocal3 = &pLocal1->n08;
    int nLocal4;
    sub_0000000143727120(&nLocal4, nLocal2);
    sub_0000000143727CE0(pLocal3, nLocal2, &nLocal4);
}
