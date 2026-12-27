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
int sub_000000014352F290(Object_14352F290* pArg1, void* key, int h)
{
    if (!pArg1->p00)
        return -1;
    unsigned int node = pArg1->p00[(unsigned long long)(unsigned int)h];
    for (; node != -1; node = pArg1->p10[(unsigned long long)node])
    {
        Object_14352F290_1* entry;
        unsigned char nLocal3;
        if (sub_000000014352DD40(&nLocal3, (entry = &pArg1->p08[(unsigned long long)node], sub_0000000143532F50(entry)), key))
            break;
    }
    return node;
}
