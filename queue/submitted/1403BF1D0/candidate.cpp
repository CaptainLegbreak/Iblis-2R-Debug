// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BF1D0;
struct Object_1403BF1D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001403BDEF0(void*);   // 0x00000001403BDEF0

// 0x00000001403BF1D0
void* sub_00000001403BF1D0(Object_1403BF1D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_00000001403BDEF0(pArg2);
    pArg1->p08 = pArg3;
    return pArg1;
}
