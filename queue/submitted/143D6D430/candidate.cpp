// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D6D430;
struct Object_143D6D430
{
    void* p00;                          // 0x00
};

void sub_0000000143D68E10(void*, void*, void*);   // 0x0000000143D68E10
void* sub_0000000143D7B610(void*);   // 0x0000000143D7B610
void* sub_0000000143D7C980(void*, void*);   // 0x0000000143D7C980

// 0x0000000143D6D430
void* sub_0000000143D6D430(void* pArg1, Object_143D6D430* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = sub_0000000143D7C980(pArg2, (char*)sub_0000000143D7B610(pArg2) + nArg3 + 21);
    void* pLocal2 = pArg2->p00;
    sub_0000000143D68E10(pArg1, pLocal2, pLocal1);
    return pArg1;
}
