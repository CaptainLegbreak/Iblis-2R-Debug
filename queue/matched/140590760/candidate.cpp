// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590760;
struct Object_140590760_1;
struct Object_140590760
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140590760_1
{
    void* p00;                          // 0x00
};

void _Construct_in_place(void*, void*);   // 0x000000014058EAC0
void* sub_000000014058F890(void*);   // 0x000000014058F890
void* sub_0000000140590100(void*);   // 0x0000000140590100
void* sub_0000000140593560(void*, void*);   // 0x0000000140593560

// 0x0000000140590760
void* _ProxyPtr(Object_140590760* pArg1, void* pArg2, Object_140590760_1* pArg3)
{
    pArg1->p08 = pArg2;
    pArg1->p00 = sub_000000014058F890(sub_0000000140593560(pArg2, (void*)1));
    void* pLocal1 = sub_0000000140590100(pArg3);
    _Construct_in_place(pArg1->p00, &pLocal1);
    pArg3->p00 = pArg1->p00;
    return pArg1;
}
