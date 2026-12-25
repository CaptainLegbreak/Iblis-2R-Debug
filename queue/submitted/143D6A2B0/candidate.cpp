// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D6A2B0;
struct Object_143D6A2B0_1;
struct Object_143D6A2B0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_143D6A2B0_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};

void sub_0000000143D6A680(void*, void*);   // 0x0000000143D6A680

// 0x0000000143D6A2B0
void* sub_0000000143D6A2B0(Object_143D6A2B0* pArg1, Object_143D6A2B0_1* pArg2)
{
    sub_0000000143D6A680(pArg1, pArg2);
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
