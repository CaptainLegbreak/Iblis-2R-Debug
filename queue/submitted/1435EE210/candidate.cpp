// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EE210;
struct Object_1435EE210_1;
struct Object_1435EE210_1
{
    char _unk0x00[0x20];
};
struct Object_1435EE210
{
    unsigned int* p00;                      // 0x00
    Object_1435EE210_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_000000014354CB80(void*, void*, void*);   // 0x000000014354CB80
void* sub_00000001435EEEE0(void*);   // 0x00000001435EEEE0

// 0x00000001435EE210
int sub_00000001435EE210(Object_1435EE210* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        Object_1435EE210_1* pLocal2;
        unsigned char nLocal3;
        if (sub_000000014354CB80(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_00000001435EEEE0(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
