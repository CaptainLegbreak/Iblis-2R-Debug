// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CB060;
struct Object_1434CB060
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    int n40;                            // 0x40
};

extern char g_0000000148205BC0[];   // 0x0000000148205BC0
void* sub_00000001434CAF30(void**, int);   // 0x00000001434CAF30

// 0x00000001434CB060
void* sub_00000001434CB060(Object_1434CB060* pArg1)
{
    sub_00000001434CAF30((void**)pArg1, 0x444444);
    pArg1->p00 = g_0000000148205BC0;
    pArg1->n40 = 0;
    return pArg1;
}
