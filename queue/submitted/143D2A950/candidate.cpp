// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D2A950;
struct Object_143D2A950_1;
struct Object_143D2A950
{
    unsigned short n00;                 // 0x00
};
struct Object_143D2A950_1
{
    char n00;                           // 0x00
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970

// 0x0000000143D2A950
unsigned char sub_0000000143D2A950(void* pArg1, void* pArg2, Object_143D2A950* pArg3)
{
    unsigned char nLocal1 = 0;
    pArg3->n00 = 0;
    if ((void*)((long long)pArg2 * 2 + 2) <= sub_000000014033EFC0(pArg1))
    {
        nLocal1 = 1;
        pArg3->n00 = (unsigned short)(((Object_143D2A950_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 * 2)))->n00 << 8 | ((Object_143D2A950_1*)sub_0000000140691970(pArg1, (void*)((long long)pArg2 * 2 + 1)))->n00);
    }
    return (unsigned char)nLocal1;
}
