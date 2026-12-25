// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFCD60;
struct Object_142FFCD60
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void sub_0000000142FFDD70(void*, void*);   // 0x0000000142FFDD70

// 0x0000000142FFCD60
void sub_0000000142FFCD60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)240, pArg1);
    void* pLocal2 = ((Object_142FFCD60*)sub_00000001410E1FA0(pArg2))->p00;
    sub_0000000142FFDD70(pLocal1, pLocal2);
}
