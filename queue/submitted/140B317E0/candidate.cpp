// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B317E0;
struct Object_140B317E0_1;
struct Object_140B317E0
{
    void* p00;                          // 0x00
};
struct Object_140B317E0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B31FD0(void*);   // 0x0000000140B31FD0
void* sub_0000000140B32B10(void*);   // 0x0000000140B32B10
void* sub_0000000140B337D0(void*);   // 0x0000000140B337D0
void* sub_0000000140B33E30(void*);   // 0x0000000140B33E30

// 0x0000000140B317E0
void* sub_0000000140B317E0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_140B317E0* pLocal1 = (Object_140B317E0*)sub_0000000140335550((void*)8, sub_0000000140B32B10(sub_0000000140B31FD0(pArg3)));
    pLocal1->p00 = ((Object_140B317E0_1*)sub_0000000140B337D0(sub_0000000140B33E30(pArg4)))->p00;
    return pArg3;
}
