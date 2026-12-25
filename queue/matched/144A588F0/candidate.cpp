// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A588F0;
struct Object_144A588F0_1;
struct Object_144A588F0
{
    void* p00;                          // 0x00
};
struct Object_144A588F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001403C3AD0(void*, void*, void*, void*, void*);   // 0x00000001403C3AD0

// 0x0000000144A588F0
void* sub_0000000144A588F0(Object_144A588F0* pArg1, void* pArg2, void* pArg3, Object_144A588F0_1* pArg4)
{
    void* pLocal1 = (void*)((char*)pArg2 - (char*)pArg1->p00);
    void* pLocal2 = (void*)((char*)pArg3 - (char*)pArg2);
    return sub_00000001403C3AD0(pArg1, pLocal1, pLocal2, pArg4->p00, pArg4->p08);
}
