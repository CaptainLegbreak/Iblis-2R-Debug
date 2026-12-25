// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414E7030;
struct Object_1414DE420;
struct Object_1414DE420_1;
struct Object_1414DE420
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414DE420_1
{
    void* p00;                          // 0x00
};

void* sub_00000001414E6C70(void*, int);   // 0x00000001414E6C70
void sub_00000001414E7030(Object_1414E7030*, int);   // 0x00000001414E7030

// 0x00000001414DE420
void sub_00000001414DE420(Object_1414DE420* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001414E7030((Object_1414E7030*)pLocal1, 64);
    int nLocal2 = 0;
    for (; nLocal2 < 64; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n08;
        ((Object_1414DE420_1*)sub_00000001414E6C70(pLocal3, nLocal2))->p00 = 0;
    }
}
