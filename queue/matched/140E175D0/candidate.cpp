// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E175D0;
struct Object_140E175D0_1;
struct Object_140E175D0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned short n30;                     // 0x30
};
struct Object_140E175D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x2E0];
    int n2F0;                               // 0x2F0
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140E175D0
void sub_0000000140E175D0(Object_140E175D0* pArg1, Object_140E175D0_1* pArg2)
{
    Object_140E175D0* pLocal1 = pArg1;
    unsigned short nLocal2 = pArg2->n30;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (nLocal2)
    {
    case 20178:
        nLocal14 = pLocal1->n2F0;
        pLocal8 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal8, nLocal14, 4);
        break;
    case 20177:
        nLocal13 = pLocal1->n2F0;
        pLocal7 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal7, nLocal13, 5);
        break;
    case 20179:
        nLocal12 = pLocal1->n2F0;
        pLocal6 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal6, nLocal12, 6);
        break;
    case 20175:
        nLocal11 = pLocal1->n2F0;
        pLocal5 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal5, nLocal11, 7);
        break;
    case 20180:
        nLocal10 = pLocal1->n2F0;
        pLocal4 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal4, nLocal10, 8);
        break;
    case 20176:
        nLocal9 = pLocal1->n2F0;
        pLocal3 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        sub_00000001409A5220(pLocal3, nLocal9, 9);
    }
}
