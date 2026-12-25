// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E9840;
struct Object_1405E9840_1;
struct Object_1405E9840
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1405E9840_1
{
    float f00;                          // 0x00
};

void* sub_00000001405EE220(void*, void*);   // 0x00000001405EE220

// 0x00000001405E9840
float sub_00000001405E9840(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = &pArg3->n60;
    return ((Object_1405E9840_1*)sub_00000001405EE220(pLocal1, (void*)(long long)nArg2))->f00;
}
