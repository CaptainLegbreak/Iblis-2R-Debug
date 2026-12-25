// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE12F0;
struct Object_144AE12F0
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144ADCBF0(void*, void*);   // 0x0000000144ADCBF0
void sub_0000000144AE1260(void*, void*);   // 0x0000000144AE1260

// 0x0000000144AE12F0
void* sub_0000000144AE12F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(216);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = ((Object_144AE12F0*)sub_0000000140600B90(pArg2))->p00;
        pLocal3 = sub_0000000144ADCBF0(pLocal1, pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000144AE1260(pArg1, pLocal3);
    return pArg1;
}
