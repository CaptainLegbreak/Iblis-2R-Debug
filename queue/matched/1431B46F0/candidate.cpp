// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B46F0;
struct Object_1431B46F0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x13];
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
    char _unk0x221[0x13];
    unsigned char n234;                     // 0x234
    char _unk0x235[0x3];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x3];
    unsigned char n23C;                     // 0x23C
};

void* sub_00000001431704F0(void*);   // 0x00000001431704F0
void* sub_00000001431853B0(void*, void*);   // 0x00000001431853B0
void* sub_0000000143185400(void*, void*);   // 0x0000000143185400
void* sub_00000001431854A0(long long, unsigned char*);   // 0x00000001431854A0
void* sub_00000001431BA5A0(void*, void*);   // 0x00000001431BA5A0

// 0x00000001431B46F0
void* sub_00000001431B46F0(Object_1431B46F0* pArg1)
{
    void* pLocal1 = sub_00000001431704F0(pArg1);
    pLocal1 = sub_00000001431BA5A0(pLocal1, &pArg1->n200);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n100);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n208);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n210);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n218);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n220);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n1D0);
    pLocal1 = sub_0000000143185400(pLocal1, &pArg1->n1D8);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n234);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n1EC);
    pLocal1 = sub_00000001431854A0((long long)pLocal1, &pArg1->n238);
    pLocal1 = sub_00000001431853B0(pLocal1, &pArg1->n23C);
    return pLocal1;
}
