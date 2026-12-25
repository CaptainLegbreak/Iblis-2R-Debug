// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C32F0;
struct Object_14041CEC0;
struct Object_14041CEC0_1;
struct Object_14041CEC0
{
    void* p00;                          // 0x00
};
struct Object_14041CEC0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403C32F0(Object_1403C32F0*);   // 0x00000001403C32F0

// 0x000000014041CEC0
void* sub_000000014041CEC0(Object_14041CEC0* pArg1, Object_14041CEC0_1* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = sub_00000001403C32F0((Object_1403C32F0*)pArg1->p00);
    pArg2->p00 = pLocal1;
    return pArg2;
}
