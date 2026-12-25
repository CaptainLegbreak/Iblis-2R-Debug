// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E1D750;
struct Object_140E1D750
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140E1D750
void* sub_0000000140E1D750(Object_140E1D750* pArg1, unsigned char* pArg2)
{
    pArg1->n01 = 1;
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140335550((void*)1, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}
