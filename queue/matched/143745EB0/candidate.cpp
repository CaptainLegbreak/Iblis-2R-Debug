// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143745EB0;
struct Object_143745EB0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_0000000143745FF0(void*);   // 0x0000000143745FF0

// 0x0000000143745EB0
void* sub_0000000143745EB0(short** pArg1, Object_143745EB0* pArg2)
{
    **pArg1 = *(short*)sub_0000000143745FF0(&pArg2->n00);
    sub_00000001403EB6D0(pArg2);
    return pArg1;
}
