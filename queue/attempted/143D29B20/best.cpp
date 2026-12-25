// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D42670;
struct Object_143D29B20;
struct Object_143D29B20_1;
struct Object_143D29B20
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143D29B20_1
{
    void* p00;                          // 0x00
};

int sub_0000000143D29A70(void*, void*, void*);   // 0x0000000143D29A70
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42670(Object_143D42670*);   // 0x0000000143D42670
void* sub_0000000143D42750(void*);   // 0x0000000143D42750

// 0x0000000143D29B20
int sub_0000000143D29B20(Object_143D29B20* pArg1, Object_143D29B20_1* pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &pArg1->n18;
    if (sub_0000000143D42670((Object_143D42670*)sub_0000000143D42250(pLocal2, pArg2->p00)))
    {
        void* pLocal3 = &pArg1->n18;
        nLocal1 = sub_0000000143D29A70(pArg1, sub_0000000143D42750(sub_0000000143D42250(pLocal3, pArg2->p00)), pArg3);
    }
    return nLocal1;
}
