// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DAAAB0;
struct Object_143E21D90;
struct Object_143DB5650;
struct Object_143DB5650
{
    void* p00;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143DABCA0(void*, void*);   // 0x0000000143DABCA0
void* sub_0000000143DB1DD0(void*);   // 0x0000000143DB1DD0
void* sub_0000000143E21D90(Object_143E21D90*, Object_143DAAAB0*);   // 0x0000000143E21D90

// 0x0000000143DB5650
void* sub_0000000143DB5650(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x680);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = ((Object_143DB5650*)sub_0000000143DB1DD0(pArg2))->p00;
        pLocal3 = sub_0000000143E21D90((Object_143E21D90*)pLocal1, (Object_143DAAAB0*)pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143DABCA0(pArg1, pLocal3);
    return pArg1;
}
