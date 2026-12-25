// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D2A840;
struct Object_143D2A840_1;
struct Object_143D2A840
{
    int n00;                            // 0x00
};
struct Object_143D2A840_1
{
    char n00;                           // 0x00
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970

// 0x0000000143D2A840
unsigned char sub_0000000143D2A840(void* pArg1, void* pArg2, Object_143D2A840* pArg3)
{
    unsigned char nLocal1 = 0;
    pArg3->n00 = 0;
    if ((void*)((long long)pArg2 * 4 + 4) <= sub_000000014033EFC0(pArg1))
    {
        nLocal1 = 1;
        pArg3->n00 = ((Object_143D2A840_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 << 2)))->n00 << 24 | ((Object_143D2A840_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 * 4 + 1)))->n00 << 16 | ((Object_143D2A840_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 * 4 + 2)))->n00 << 8 | ((Object_143D2A840_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 * 4 + 3)))->n00;
    }
    return (unsigned char)nLocal1;
}
