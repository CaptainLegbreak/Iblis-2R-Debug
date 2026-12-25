// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143801910;
struct ct_data_140B62CF0;
struct deflate_state_140B62CF0;
struct Object_143801910
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
#pragma pack(push, 1)
struct deflate_state_140B62CF0
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x8F3];
    unsigned char n9B0;                     // 0x9B0
    char _unk0x9B1[0xF5];
    Object_143801910 atAA6[1];              // 0xAA6
    char _unk0xAAA[0x9E];
    int nB48;                               // 0xB48
    char _unk0xB4C[0x14];
    int nB60;                               // 0xB60
    char _unk0xB64[0xC];
    unsigned char nB70;                     // 0xB70
    char _unk0xB71[0xB8F];
    int n1700;                              // 0x1700
};
#pragma pack(pop)

extern unsigned char g_000000014827B850[];   // 0x000000014827B850
void sub_0000000143800470(void*, void*);   // 0x0000000143800470
void sub_00000001438009C0(deflate_state_140B62CF0*, ct_data_140B62CF0*, int);   // 0x00000001438009C0

// 0x0000000143801910
int sub_0000000143801910(deflate_state_140B62CF0* pArg1)
{
    sub_00000001438009C0(pArg1, (ct_data_140B62CF0*)(&pArg1->nBC), pArg1->nB48);
    sub_00000001438009C0(pArg1, (ct_data_140B62CF0*)(&pArg1->n9B0), pArg1->nB60);
    sub_0000000143800470(pArg1, &pArg1->nB70);
    int nLocal1 = 18;
    for (; nLocal1 >= 3; --nLocal1)
    {
        if (pArg1->atAA6[(unsigned long long)(unsigned int)g_000000014827B850[nLocal1]].n00)
            break;
    }
    pArg1->n1700 = (nLocal1 + 1) * 3 + pArg1->n1700 + 14;
    return nLocal1;
}
