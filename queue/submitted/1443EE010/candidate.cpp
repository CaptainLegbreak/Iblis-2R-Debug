// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EE010;
struct Object_1443EE010_1;
struct Object_1443EE010_2;
struct Object_1443EE010_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x5];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x1];
    unsigned char n0B;                      // 0x0B
};
struct Object_1443EE010_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
};
struct Object_1443EE010
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF60];
    unsigned char nF61;                     // 0xF61
    char _unk0xF62[0xF02];
    int n1E64;                              // 0x1E64
    char _unk0x1E68[0x18];
    int n1E80;                              // 0x1E80
    char _unk0x1E84[0x169C];
    Object_1443EE010_1 at3520[1];           // 0x3520
    char _unk0x3550[0x2A7];
    unsigned char n37F7;                    // 0x37F7
};

void sub_00000001443ECA00(void*, void*);   // 0x00000001443ECA00
void sub_00000001443ED3D0(void*, void*, void*);   // 0x00000001443ED3D0
void sub_00000001443EDF40(void*, void*, void*);   // 0x00000001443EDF40
int sub_00000001443EEA20(void*, int);   // 0x00000001443EEA20

// 0x00000001443EE010
void sub_00000001443EE010(Object_1443EE010* pArg1, Object_1443EE010_2* pArg2, void* pArg3)
{
    if (pArg1->nF61)
        sub_00000001443EDF40(&pArg1->at3520[8].n00, &pArg2->n00, &pArg1->n00);
    else if (pArg1->n1E64 == 0)
        pArg2->n0B = 0;
    if (pArg1->n1E80 != 0)
        pArg2->n09 = sub_00000001443EEA20(&pArg1->at3520[8], pArg1->n37F7);
    else
        pArg2->n09 = 0;
    pArg2->n03 = 0;
    if (pArg1->n1E64 == 0)
    {
        sub_00000001443ECA00(pArg1, pArg2);
        return;
    }
    sub_00000001443ED3D0(pArg1, pArg2, &pArg2->n00);
}
