// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117F970;
struct Object_14117F970_1;
struct Object_14117F970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14117F970
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x000000014117F970
void* sub_000000014117F970(Object_14117F970* pArg1, Object_14117F970_1* pArg2)
{
    pArg1->p00 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140344420(&pArg2->n00);
    pArg1->p08 = *(void**)sub_0000000140600BA0(&pArg2->n08);
    return pArg1;
}
