// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B16FE0;

void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
int sub_0000000144B16C20(void*);   // 0x0000000144B16C20
int sub_0000000144B16C40(void*);   // 0x0000000144B16C40
bool sub_0000000144B16CB0(void*);   // 0x0000000144B16CB0
bool sub_0000000144B16D00(void*);   // 0x0000000144B16D00
bool sub_0000000144B16E40(void*);   // 0x0000000144B16E40
bool sub_0000000144B16F30(void*);   // 0x0000000144B16F30
float sub_0000000144B16FE0(Object_144B16FE0*);   // 0x0000000144B16FE0
float sub_0000000144B17040(void*);   // 0x0000000144B17040

// 0x0000000144B15930
float sub_0000000144B15930(int nArg1, Object_144B16FE0* pArg2)
{
    unsigned int nLocal1 = sub_0000000144B16CB0(pArg2) ? sub_0000000144B16C20(pArg2) : 1;
    int nLocal2 = sub_0000000144B16D00(pArg2) ? sub_0000000144B16C40(pArg2) : 0;
    unsigned int nLocal3 = *(unsigned int*)sub_00000001430C33D0(&nLocal2, &nArg1);
    float fLocal4 = sub_0000000144B16E40(pArg2) ? sub_0000000144B16FE0(pArg2) : 1.0f;
    float fLocal5 = sub_0000000144B16F30(pArg2) ? sub_0000000144B17040(pArg2) : 0.0f;
    unsigned int nLocal6 = nArg1 - nLocal3;
    return (float)nLocal1 + fLocal5 * (float)nLocal6 + (float)nLocal3 * fLocal4;
}
