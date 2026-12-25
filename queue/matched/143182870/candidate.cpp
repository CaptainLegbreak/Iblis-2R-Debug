// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143182870;
struct Object_143182870
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3];
    unsigned char n94;                      // 0x94
    char _unk0x95[0x157];
    unsigned char n1EC;                     // 0x1EC
    char _unk0x1ED[0x13];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
};

void* sub_00000001431704F0(void*);   // 0x00000001431704F0
void* sub_00000001431853B0(void*, void*);   // 0x00000001431853B0
void* sub_0000000143185400(void*, void*);   // 0x0000000143185400
void* sub_0000000143185450(void*, void*);   // 0x0000000143185450
void* sub_00000001431854A0(long long, unsigned char*);   // 0x00000001431854A0

// 0x0000000143182870
void* sub_0000000143182870(Object_143182870* pArg1)
{
    void* pLocal1 = sub_00000001431704F0(pArg1);
    pLocal1 = sub_0000000143185450(pLocal1, &pArg1->n200);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n230);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n208);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n220);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n228);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n210);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n218);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n1EC);
    pLocal1 = sub_00000001431854A0((long long)pLocal1, &pArg1->n94);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n90);
    return pLocal1;
}
