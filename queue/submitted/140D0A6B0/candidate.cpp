// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0A6B0;
struct Object_140D0A6B0_1;
struct Object_140D0A6B0
{
    void* _unk0x00[6];
};
struct Object_140D0A6B0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000140CFCFD0(void*);   // 0x0000000140CFCFD0

// 0x0000000140D0A6B0
void* sub_0000000140D0A6B0(Object_140D0A6B0_1* pArg1, void* pArg2)
{
    *(Object_140D0A6B0*)pArg1 = *(Object_140D0A6B0*)sub_0000000140CFCFD0(pArg2);
    pArg1->n30 = 1;
    return pArg1;
}
