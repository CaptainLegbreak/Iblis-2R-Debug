// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A11C30;
struct Object_142A11C30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* sub_0000000141243E20(void*);   // 0x0000000141243E20
int sub_0000000142A11B80(void*);   // 0x0000000142A11B80
void* sub_0000000142A12870(void*);   // 0x0000000142A12870
void* sub_0000000142A128C0(void*, void*, void*);   // 0x0000000142A128C0
void sub_0000000142A12EB0(void*);   // 0x0000000142A12EB0
void* sub_0000000142A13A60(void*);   // 0x0000000142A13A60
void sub_0000000142A13C50(void*);   // 0x0000000142A13C50
namespace std { 
void _Throw_Cpp_error(int);   // 0x00000001439F7C70
}
extern "C" unsigned long long _beginthreadex(void*, unsigned int, void*, void*, unsigned int, unsigned int*);

// 0x0000000142A11C30
void sub_0000000142A11C30(Object_142A11C30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141243E20(pArg3);
    void* pLocal2 = sub_0000000142A12870(pArg2);
    void* pLocal3;
    sub_0000000142A128C0(&pLocal3, pLocal2, pLocal1);
    void* pLocal4 = (void*)sub_0000000142A11B80;
    void* pLocal5 = &pArg1->n08;
    pArg1->p00 = (void*)_beginthreadex(0, 0, pLocal4, sub_0000000142A13A60(&pLocal3), 0, (unsigned int*)pLocal5);
    if (pArg1->p00)
    {
        sub_0000000142A13C50(&pLocal3);
    }
    else
    {
        pArg1->n08 = 0;
        std::_Throw_Cpp_error(6);
    }
    sub_0000000142A12EB0(&pLocal3);
}
