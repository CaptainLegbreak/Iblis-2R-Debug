// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432147D0;
struct Object_1432147D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    char _unk0x30[0x14];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB3];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
};

int sub_0000000143201310(void*, unsigned int);   // 0x0000000143201310
void* sub_00000001432013E0(void*);   // 0x00000001432013E0
void sub_000000014320F1C0(void*, int, void*, void*);   // 0x000000014320F1C0
void sub_000000014320F220(void*, int, int, void*, void*);   // 0x000000014320F220

// 0x00000001432147D0
int sub_00000001432147D0(Object_1432147D0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p28;
    short nLocal3 = 0;
    short nLocal4 = 0;
    unsigned short nLocal5 = 0;
    unsigned short nLocal6 = 0;
    int nLocal7 = (int)sub_00000001432013E0(pLocal2);
    sub_000000014320F1C0(pLocal1, nArg2, &nLocal3, &nLocal5);
    sub_000000014320F220(pLocal1, nArg2, pArg1->n44, &nLocal4, &nLocal6);
    int nLocal8 = sub_0000000143201310(pLocal2, nLocal7);
    if (nLocal8 != 0)
        return nLocal8;
    pArg1->n48 = nLocal3;
    pArg1->n4C = nLocal5;
    pArg1->n108 = nLocal4;
    pArg1->n10C = nLocal6;
    if (!pArg1->n54)
    {
        pArg1->n54 = 1;
        pArg1->n50 = nLocal5;
    }
    return 0;
}
