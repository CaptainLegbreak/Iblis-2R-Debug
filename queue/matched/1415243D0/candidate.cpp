// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415243D0;
struct Object_1415243D0_1;
struct Object_1415243D0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1415243D0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

void sub_00000001414E8650(void*, void*);   // 0x00000001414E8650

// 0x00000001415243D0
void* sub_00000001415243D0(Object_1415243D0* pArg1, void* pArg2, Object_1415243D0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1415243D0*)(&pArg1->n100), pArg3 = (Object_1415243D0_1*)(&pArg3->n100))
    {
        sub_00000001414E8650(pArg1, pArg3);
    }
    return pArg3;
}
