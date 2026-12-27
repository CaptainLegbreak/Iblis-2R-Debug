// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359F860;
struct Object_14359F860
{
    unsigned int* p00;                      // 0x00
    void** p08;                             // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_000000014359EF90(void*, void*, void*);   // 0x000000014359EF90
void* sub_00000001435A19B0(void*);   // 0x00000001435A19B0

// 0x000000014359F860
int sub_000000014359F860(Object_14359F860* pArg1, void* key, int h)
{
    if (!pArg1->p00)
        return -1;
    unsigned int node = pArg1->p00[(unsigned long long)(unsigned int)h];
    for (; node != -1; node = pArg1->p10[(unsigned long long)node])
    {
        void* entry;
        unsigned char nLocal3;
        if (sub_000000014359EF90(&nLocal3, (entry = &pArg1->p08[(unsigned long long)node], sub_00000001435A19B0(entry)), key))
            break;
    }
    return node;
}
