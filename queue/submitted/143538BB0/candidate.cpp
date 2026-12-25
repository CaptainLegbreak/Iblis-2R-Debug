// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143538BB0;
struct Object_143538BB0
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void sub_0000000143537FE0(void*, void*, void*);   // 0x0000000143537FE0

// 0x0000000143538BB0
void sub_0000000143538BB0(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_143538BB0* pArg5)
{
    void* pLocal1 = sub_00000001435329A0(pArg1, (void*)40, (void*)8, pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    sub_0000000143537FE0(pLocal2, pArg4, pArg5->p00);
}
