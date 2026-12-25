// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451574E0;
struct Object_1451574E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000145156A90(void*);   // 0x0000000145156A90

// 0x00000001451574E0
void* sub_00000001451574E0(Object_1451574E0* pArg1)
{
    pArg1->n00 = 60;
    pArg1->n04 = 100;
    pArg1->n08 = 0;
    pArg1->p10 = (void*)(unsigned long long)(unsigned int)(pArg1->n00 << 1);
    sub_0000000145156A90(&pArg1->n18);
    return pArg1;
}
