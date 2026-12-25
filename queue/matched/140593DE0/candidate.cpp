// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140593DE0;
struct Object_140593DE0
{
    void* p00;                          // 0x00
};

void* sub_0000000140590550(void*, void*);   // 0x0000000140590550
void* sub_0000000140591C40(void*);   // 0x0000000140591C40
unsigned long long sub_0000000140593DB0();   // 0x0000000140593DB0
void* sub_0000000140593DC0(void*);   // 0x0000000140593DC0

// 0x0000000140593DE0
void* sub_0000000140593DE0(void* pArg1)
{
    void* pLocal2 = sub_0000000140593DC0(sub_0000000140591C40(pArg1));
    void* pLocal1 = (void*)sub_0000000140593DB0();
    return ((Object_140593DE0*)sub_0000000140590550(&pLocal1, &pLocal2))->p00;
}
