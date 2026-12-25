// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A60900;
struct Object_1448B81B0;
struct Object_1448B81B0
{
    void* p00;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001448B44B0(void*, void*);   // 0x00000001448B44B0
void* sub_00000001448B7570(void*);   // 0x00000001448B7570
void* sub_0000000144A60900(Object_144A60900*, void*);   // 0x0000000144A60900

// 0x00000001448B81B0
void* sub_00000001448B81B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(336);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = ((Object_1448B81B0*)sub_00000001448B7570(pArg2))->p00;
        pLocal3 = sub_0000000144A60900((Object_144A60900*)pLocal1, pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_00000001448B44B0(pArg1, pLocal3);
    return pArg1;
}
