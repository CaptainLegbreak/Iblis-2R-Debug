// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143538C40;
struct Object_143538C40_1;
struct Object_143538C40_1
{
    char _unk0x00[0x28];
};
struct Object_143538C40
{
    unsigned int* p00;                      // 0x00
    Object_143538C40_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_0000000143538750(void*, void*, void*);   // 0x0000000143538750
void* sub_0000000143539780(void*);   // 0x0000000143539780

// 0x0000000143538C40
int sub_0000000143538C40(Object_143538C40* pArg1, void* key, int h)
{
    if (!pArg1->p00)
        return -1;
    unsigned int node = pArg1->p00[(unsigned long long)(unsigned int)h];
    for (; node != -1; node = pArg1->p10[(unsigned long long)node])
    {
        Object_143538C40_1* entry;
        unsigned char nLocal3;
        if (sub_0000000143538750(&nLocal3, (entry = &pArg1->p08[(unsigned long long)node], sub_0000000143539780(entry)), key))
            break;
    }
    return node;
}
