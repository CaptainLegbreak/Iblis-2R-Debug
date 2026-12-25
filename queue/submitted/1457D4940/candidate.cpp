// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D4940;
struct Object_1457D4940
{
    unsigned char n00;                      // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0

// 0x00000001457D4940
void* sub_00000001457D4940(void** pArg1, Object_1457D4940* pArg2)
{
    sub_00000001403EB6D0(pArg2);
    *pArg1 = (void*)(long long)*sub_0000000140352C80(&pArg2->n00);
    return pArg1;
}
