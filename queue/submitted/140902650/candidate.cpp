// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140902650;
struct Object_140902650_1;
struct Object_140902650
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902650_1
{
    void* _unk0x00[3];
};

void* sub_0000000140902330(void*, int);   // 0x0000000140902330

// 0x0000000140902650
void sub_0000000140902650(Object_140902650* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = (Object_140902650_1*)pArg1->p08 + nLocal1;
        sub_0000000140902330(pLocal2, 0);
    }
    pArg1->n00 = 0;
}
