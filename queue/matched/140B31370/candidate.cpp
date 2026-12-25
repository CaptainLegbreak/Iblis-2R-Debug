// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B31370;
struct Object_140B31370
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001406ADEE0(void*);   // 0x00000001406ADEE0

// 0x0000000140B31370
void* sub_0000000140B31370(void** pArg1, Object_140B31370* pArg2)
{
    sub_00000001403EB6D0(pArg2);
    *pArg1 = (void*)(unsigned long long)(unsigned int)*(unsigned short*)sub_00000001406ADEE0(&pArg2->n00);
    return pArg1;
}
