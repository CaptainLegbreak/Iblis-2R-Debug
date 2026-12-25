// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142EEECD0;
struct Object_142EEECD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
    int n58;                                // 0x58
    float f5C;                              // 0x5C
    int n60;                                // 0x60
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x0000000142EEECD0
void* sub_0000000142EEECD0(Object_142EEECD0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = pArg1->n60;
    double dLocal3 = (double)pArg1->f5C;
    int nLocal4 = pArg1->n58;
    double dLocal5 = (double)pArg1->f54;
    int nLocal6 = pArg1->n50;
    void* pLocal7 = sub_000000014033DC20(&pArg1->n28);
    void* pLocal8 = sub_000000014033DC20(&pArg1->n00);
    sub_00000001404109E0(&tLocal1, (void*)"%s,%s,%i,%f,%i,%f,%i", pLocal8, pLocal7, nLocal6, dLocal5, nLocal4, dLocal3, nLocal2);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
