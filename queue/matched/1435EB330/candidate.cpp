// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EB330;
struct Object_1435EC250;
struct Object_1435EC250_1;
struct Object_1435EB330
{
    unsigned char n00;                      // 0x00
};

unsigned char sub_00000001435EC250(Object_1435EC250_1*, Object_1435EC250*, long long);   // 0x00000001435EC250
void* sub_00000001435EC760(void*);   // 0x00000001435EC760
int sub_00000001435EC800(void*);   // 0x00000001435EC800

// 0x00000001435EB330
unsigned char sub_00000001435EB330(Object_1435EB330* pArg1, void* pArg2)
{
    if (sub_00000001435EC800(&pArg1->n00) != sub_00000001435EC800(pArg2))
        return 0;
    return sub_00000001435EC250((Object_1435EC250_1*)sub_00000001435EC760(pArg1), (Object_1435EC250*)sub_00000001435EC760(pArg2), (unsigned long long)(unsigned int)sub_00000001435EC800(&pArg1->n00));
}
