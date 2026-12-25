// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B941B0;
struct Object_143B942E0;
struct Object_143B942E0
{
    void* p00;                          // 0x00
};

extern "C" void free(void*);
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143BA50A0(Object_143B941B0**, int*, int*, int*);   // 0x0000000143BA50A0

// 0x0000000143B942E0
int sub_0000000143B942E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143B942E0* pLocal1 = (Object_143B942E0*)sub_0000000143B98950((void*)18568);
    pLocal1->p00 = pArg1;
    int nLocal2 = sub_0000000143BA50A0((Object_143B941B0**)pLocal1, (int*)pArg2, (int*)pArg3, (int*)pArg4);
    free(pLocal1);
    return nLocal2;
}
