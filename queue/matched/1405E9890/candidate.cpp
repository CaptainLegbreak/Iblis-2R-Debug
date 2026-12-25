// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E9890;
struct Object_1405E9890_1;
struct Object_1405E9890
{
    int n00;                            // 0x00
};
struct Object_1405E9890_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void* sub_00000001405EE480(void*, void*);   // 0x00000001405EE480

// 0x00000001405E9890
int sub_00000001405E9890(void* pArg1, int nArg2, Object_1405E9890_1* pArg3)
{
    if (nArg2 == -1)
    {
        return 0;
    }
    void* pLocal1 = &pArg3->n90;
    return ((Object_1405E9890*)sub_00000001405EE480(pLocal1, (void*)(long long)nArg2))->n00;
}
