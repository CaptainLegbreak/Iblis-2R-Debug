// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E9940;
struct Object_1405E9940_1;
struct Object_1405E9940
{
    int n00;                            // 0x00
};
struct Object_1405E9940_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void* sub_00000001405EE540(void*, void*);   // 0x00000001405EE540

// 0x00000001405E9940
int sub_00000001405E9940(void* pArg1, int nArg2, Object_1405E9940_1* pArg3)
{
    if (nArg2 == -1)
    {
        return 0;
    }
    void* pLocal1 = &pArg3->nF0;
    return ((Object_1405E9940*)sub_00000001405EE540(pLocal1, (void*)(long long)nArg2))->n00;
}
