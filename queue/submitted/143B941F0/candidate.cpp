// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B941B0;
struct Object_143BA25E0;
struct Object_143B941F0;
struct Object_143B941F0
{
    void* p00;                          // 0x00
};

extern "C" void free(void*);
void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143BA25E0(Object_143BA25E0*, int);   // 0x0000000143BA25E0
void sub_0000000143BA3DE0(void*);   // 0x0000000143BA3DE0

// 0x0000000143B941F0
int sub_0000000143B941F0(void* pArg1)
{
    Object_143B941F0* pLocal2 = (Object_143B941F0*)sub_0000000143B98950((void*)18568);
    pLocal2->p00 = pArg1;
    sub_0000000143BA3DE0(pLocal2);
    int nLocal1 = sub_0000000143BA25E0((Object_143BA25E0*)pLocal2, 1);
    sub_0000000143B941B0((Object_143B941B0*)pArg1);
    free(pLocal2);
    return nLocal1;
}
