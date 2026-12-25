// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F60810;
struct Object_143F616D0;
struct Object_143F616D0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0xF];
    unsigned char n568;                     // 0x568
    char _unk0x569[0xF];
    unsigned char n578;                     // 0x578
    char _unk0x579[0xF];
    unsigned char n588;                     // 0x588
    char _unk0x589[0x17];
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    Object_143F60810* p5A8;                 // 0x5A8
};

bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_0000000143F5EE90(void*);   // 0x0000000143F5EE90
int sub_0000000143F60810(Object_143F60810*);   // 0x0000000143F60810
bool sub_0000000143F634F0(void*);   // 0x0000000143F634F0

// 0x0000000143F616D0
void* sub_0000000143F616D0(Object_143F616D0* pArg1, unsigned char nArg2)
{
    if ((void*)sub_0000000143F5EE90(pArg1->p5A8) == (void*)pArg1 && sub_0000000143F634F0(pArg1->p5A8) == nArg2 || sub_0000000143F60810(pArg1->p5A8) == pArg1->n5A0)
        return &pArg1->n558;
    else if (sub_00000001404D5820(pArg1->n5A0, nArg2 ? 1 : 0))
        return &pArg1->n568;
    else if (sub_00000001404D5820(pArg1->n5A0, !nArg2 ? 1 : 0))
        return &pArg1->n578;
    else
        return &pArg1->n588;
}
