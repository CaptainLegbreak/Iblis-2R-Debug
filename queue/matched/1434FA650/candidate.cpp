// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FA650;
struct Object_1434FA650_1;
struct Object_1434FA650_2;
struct Object_1434FA650
{
    void* p00;                          // 0x00
};
struct Object_1434FA650_1
{
    Object_1434FA650_2* p00;            // 0x00
};
struct Object_1434FA650_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001434FA630(void*);   // 0x00000001434FA630

// 0x00000001434FA650
void* sub_00000001434FA650(Object_1434FA650_1* pArg1) noexcept
{
    return !pArg1->p00 ? 0 : ((Object_1434FA650*)sub_00000001434FA630(&pArg1->p00->n08))->p00;
}
