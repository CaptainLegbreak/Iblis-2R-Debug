// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCEA60;
struct Object_143CCEA60_1;
struct Object_143CCEA60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CCEA60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000143CCEA60
void* sub_0000000143CCEA60(Object_143CCEA60* pArg1, Object_143CCEA60_1* pArg2)
{
    Object_143CCEA60* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(&pArg2->n00));
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, sub_00000001403352B0(&pArg2->n28));
    return pArg1;
}
