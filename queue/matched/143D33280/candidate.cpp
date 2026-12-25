// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D33280;
struct Object_143D33280
{
    void* p00;                          // 0x00
};

void* sub_0000000143D3A3A0(void*, void*, void*);   // 0x0000000143D3A3A0
void* sub_0000000143D4BE00(void*);   // 0x0000000143D4BE00
void* sub_0000000143D4C100(void*);   // 0x0000000143D4C100

// 0x0000000143D33280
bool sub_0000000143D33280(Object_143D33280* pArg1, void* pArg2)
{
    return sub_0000000143D3A3A0(sub_0000000143D4BE00(pArg1->p00), sub_0000000143D4C100(pArg1->p00), pArg2) == sub_0000000143D4C100(pArg1->p00);
}
