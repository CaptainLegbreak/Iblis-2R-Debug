// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408FF670;
struct Object_1408FF300;
struct Object_1408FF300_1;
struct Object_1408FF300
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1408FF300_1
{
    void* _unk0x00[4];
};

void* sub_00000001408FF670(Object_1408FF670*, void*, void*);   // 0x00000001408FF670

// 0x00000001408FF300
void sub_00000001408FF300(void* pArg1, Object_1408FF300* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1408FF300*)(&pArg2->n60))
    {
        Object_1408FF300_1 tLocal1;
        sub_00000001408FF670((Object_1408FF670*)pArg1, &tLocal1, pArg2);
    }
}
