// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353D910;
struct Object_14353D910_1;
struct Object_14353D910_1
{
    char _unk0x00[0x18];
};
struct Object_14353D910
{
    unsigned int* p00;                      // 0x00
    Object_14353D910_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_0000000143538750(void*, void*, void*);   // 0x0000000143538750
void* sub_0000000143546000(void*);   // 0x0000000143546000

// 0x000000014353D910
int sub_000000014353D910(Object_14353D910* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        Object_14353D910_1* pLocal2;
        unsigned char nLocal3;
        if (sub_0000000143538750(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_0000000143546000(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
