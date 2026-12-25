// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EC13E0;
struct Object_142EC13E0_1;
struct Object_142EC13E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_142EC13E0_1
{
    void* p00;                          // 0x00
};


// 0x0000000142EC13E0
void* sub_0000000142EC13E0(Object_142EC13E0* pArg1, void* pArg2, Object_142EC13E0_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    pArg1->p10 = pArg4;
    return pArg1;
}
