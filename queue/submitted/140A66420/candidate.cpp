// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A66420;
struct Object_140A66420_1;
struct Object_140A66420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A66420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000140A66210(void*, void*, void*, void*);   // 0x0000000140A66210
// iblis: differs its verified types are not declared in this unit

// 0x0000000140A66420
void sub_0000000140A66420(unsigned int nArg1, unsigned int nArg2, void* pArg3, void* pArg4)
{
    Object_140A66420 tLocal1;
    tLocal1.n00 = ((unsigned short)nArg1 << 16) + 0x8000;
    tLocal1.n04 = ((unsigned short)*(short*)((char*)&nArg1 + 2) << 16) + 0x8000;
    Object_140A66420_1 tLocal2;
    tLocal2.n00 = ((unsigned short)nArg2 << 16) + 0x8000;
    tLocal2.n04 = ((unsigned short)*(short*)((char*)&nArg2 + 2) << 16) + 0x8000;
    sub_0000000140A66210((void*)*(long long*)&tLocal1, (void*)*(long long*)&tLocal2, pArg3, pArg4);
}
