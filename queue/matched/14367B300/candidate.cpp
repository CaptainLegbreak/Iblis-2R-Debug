// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367C6B0;

void* sub_000000014367C6B0(Object_14367C6B0*);   // 0x000000014367C6B0
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x000000014367B300
void* sub_000000014367B300(void* pArg1)
{
    sub_00000001436A2080(pArg1, 2, 2);
    void* pLocal1 = sub_000000014367C6B0((Object_14367C6B0*)pArg1);
    sub_00000001436A2110(pArg1, 2);
    return pLocal1;
}
