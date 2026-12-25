// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DA240;
struct Object_1431DA240
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0xA4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x13];
    unsigned char n1EC;                     // 0x1EC
    char _unk0x1ED[0x1B];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    unsigned char n211;                     // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
void* sub_00000001431853B0(void*, void*);   // 0x00000001431853B0
void* sub_0000000143185400(void*, void*);   // 0x0000000143185400
void* sub_00000001431854A0(long long, unsigned char*);   // 0x00000001431854A0
void* sub_00000001431AA080(void*, void*);   // 0x00000001431AA080

// 0x00000001431DA240
void* sub_00000001431DA240(Object_1431DA240* pArg1)
{
    void* pLocal1 = sub_00000001403EE580((void*)(long long)pArg1->n58);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n100);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n1D0);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n1D8);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n208);
    pLocal1 = sub_00000001431854A0((long long)pLocal1, &pArg1->n210);
    pLocal1 = sub_00000001431AA080(pLocal1, &pArg1->n211);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n218);
    pLocal1 = sub_00000001431AA080(pLocal1, &pArg1->n220);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n1EC);
    return pLocal1;
}
