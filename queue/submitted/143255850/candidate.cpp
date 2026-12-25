// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143255850;
struct Object_143255850_1;
struct Object_143255850_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_143255850* p08;                  // 0x08
};
struct Object_143255850
{
    char _unk0x00[0x28];
};

void sub_0000000143255270(void*, void*, int, void*);   // 0x0000000143255270

// 0x0000000143255850
void sub_0000000143255850(Object_143255850_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_143255850* pLocal1 = pArg1->p08;
    for (unsigned int nLocal2 = pArg1->n00; nLocal2 > 0; --nLocal2, ++pLocal1)
    {
        sub_0000000143255270(pLocal1, pArg2, nArg3, pArg4);
    }
}
