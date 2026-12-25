// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A780;
struct Object_143C8A780_1;
struct Object_143C8A780_1
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143C8A780
{
    char _unk0x00[0x2878];
    Object_143C8A780_1* p2878;              // 0x2878
};

void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
int sub_0000000143C89320(void*);   // 0x0000000143C89320

// 0x0000000143C8A780
bool sub_0000000143C8A780(Object_143C8A780* pArg1, void** pArg2)
{
    bool bLocal1 = false;
    if (pArg1->p2878)
    {
        *pArg2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143C891A0(&pArg1->p2878->n50CAA0));
        bLocal1 = *pArg2 > nullptr;
    }
    return bLocal1;
}
