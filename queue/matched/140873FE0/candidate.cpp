// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140873FE0;
struct Object_140873FE0_1;
struct Object_140873FE0_2;
struct Object_140873FE0
{
    void* p00;                          // 0x00
};
struct Object_140873FE0_1
{
    Object_140873FE0* p00;              // 0x00
};
struct Object_140873FE0_2
{
    void* p00;                          // 0x00
};

int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000140873FE0
bool sub_0000000140873FE0(void* pArg1, Object_140873FE0_1* pArg2, Object_140873FE0_2* pArg3)
{
    return bcStrCmp(pArg2->p00->p00, pArg3->p00) < 0;
}
