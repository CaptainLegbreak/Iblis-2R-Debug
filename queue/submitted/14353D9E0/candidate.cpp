// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353D9E0;
struct Object_14353D9E0_1;
struct Object_14353D9E0_1
{
    char _unk0x00[0x30];
};
struct Object_14353D9E0
{
    unsigned int* p00;                      // 0x00
    Object_14353D9E0_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_0000000143538750(void*, void*, void*);   // 0x0000000143538750
void* sub_0000000143546010(void*);   // 0x0000000143546010

// 0x000000014353D9E0
int sub_000000014353D9E0(Object_14353D9E0* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        Object_14353D9E0_1* pLocal2;
        unsigned char nLocal3;
        if (sub_0000000143538750(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_0000000143546010(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
