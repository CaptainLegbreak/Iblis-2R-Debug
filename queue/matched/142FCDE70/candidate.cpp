// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCDE70;
struct Object_142FCDE70_1;
struct Object_142FCDE70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142FCDE70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381F00(void*);   // 0x0000000140381F00
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
void* sub_0000000142FCC500(void*);   // 0x0000000142FCC500
void* sub_0000000142FCE010(void*, void*);   // 0x0000000142FCE010

// 0x0000000142FCDE70
void* sub_0000000142FCDE70(Object_142FCDE70* pArg1, Object_142FCDE70_1* pArg2)
{
    sub_0000000140387BE0(&pArg1->n00, sub_0000000140381F00(&pArg2->n00));
    sub_0000000142FCE010(&pArg1->n10, sub_0000000142FCC500(&pArg2->n10));
    return pArg1;
}
