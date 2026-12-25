// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BE960;
struct Object_1430BE960
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000142D68E00(void*, void*);   // 0x0000000142D68E00

// 0x00000001430BE960
void* sub_00000001430BE960(Object_1430BE960* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1A8;
    return sub_0000000142D68E00(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
