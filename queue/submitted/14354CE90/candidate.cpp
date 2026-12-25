// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354CE90;
struct Object_14354CE90
{
    unsigned int* p00;                      // 0x00
    int* p08;                               // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_000000014354CB80(void*, void*, void*);   // 0x000000014354CB80
void* sub_000000014354DDA0(void*);   // 0x000000014354DDA0

// 0x000000014354CE90
int sub_000000014354CE90(Object_14354CE90* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        void* pLocal2;
        unsigned char nLocal3;
        if (sub_000000014354CB80(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_000000014354DDA0(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
