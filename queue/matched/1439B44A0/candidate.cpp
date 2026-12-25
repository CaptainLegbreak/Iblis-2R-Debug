// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B44A0;
struct Object_1439B44A0_1;
struct Object_1439B44A0
{
    void* p00;                          // 0x00
};
struct Object_1439B44A0_1
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};

void* sub_00000001439B3290(void*, void*);   // 0x00000001439B3290
void* sub_00000001439B4700(void*);   // 0x00000001439B4700

// 0x00000001439B44A0
void* sub_00000001439B44A0(Object_1439B44A0_1* pArg1, int nArg2)
{
    return ((Object_1439B44A0*)sub_00000001439B3290(&pArg1->n158, (void*)((unsigned long long)(long long)nArg2 % (unsigned long long)sub_00000001439B4700(&pArg1->n158))))->p00;
}
