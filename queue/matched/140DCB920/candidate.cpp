// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DCB920;
struct Object_140DCB920_1;
struct Object_140DCB920
{
    Object_140DCB920_1* p00;            // 0x00
};
struct Object_140DCB920_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
};

void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140DCB920
bool sub_0000000140DCB920(Object_140DCB920* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)92)
    {
        return false;
    }
    memcpy(pArg1->p00, pArg3, 92);
    pArg1->p00 = (Object_140DCB920_1*)(&pArg1->p00->n5C);
    return true;
}
