// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352F290;
struct Object_14352F290_1;
struct Object_14352F290_1
{
    char _unk0x00[0x10];
};
struct Object_14352F290
{
    unsigned int* p00;                      // 0x00
    Object_14352F290_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_000000014352DD40(void*, void*, void*);   // 0x000000014352DD40
void* sub_0000000143532F50(void*);   // 0x0000000143532F50

// 0x000000014352F290
int sub_000000014352F290(Object_14352F290* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        Object_14352F290_1* pLocal2;
        unsigned char nLocal3;
        if (sub_000000014352DD40(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_0000000143532F50(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
