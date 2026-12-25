// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DB7880;
struct Object_143DB7880
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140FB1140(void*, void*);   // 0x0000000140FB1140

// 0x0000000143DB7880
void* sub_0000000143DB7880(Object_143DB7880* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001403FBB10(&pArg1->n08);
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    sub_0000000140FB1140(&pArg1->n08, pArg4);
    return pArg1;
}
