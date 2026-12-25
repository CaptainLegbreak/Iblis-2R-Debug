// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073D290;
struct Object_1408C2C60;
struct Object_1408C2C60
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
bool sub_000000014073D290(Object_14073D290*, int);   // 0x000000014073D290

// 0x00000001408C2C60
bool sub_00000001408C2C60(void* pArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = &((Object_1408C2C60*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)nArg2))->n38;
    return sub_000000014073D290((Object_14073D290*)pLocal2, nArg3);
}
