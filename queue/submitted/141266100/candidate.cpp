// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141266100;
struct Object_141266100_1;
struct Object_141266100_2;
struct Object_141266100
{
    void* p00;                          // 0x00
};
struct Object_141266100_1
{
    void* p00;                          // 0x00
};
struct Object_141266100_2
{
    void* _unk0x00[2];
};

void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
bool sub_00000001412D3FF0(void*, void*);   // 0x00000001412D3FF0
void* sub_0000000141385350(void*);   // 0x0000000141385350
void* sub_0000000141386B90(void*);   // 0x0000000141386B90

// 0x0000000141266100
void* sub_0000000141266100(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001412D3FF0(pArg2, pArg3); sub_0000000141386B90(pArg4), sub_0000000141386B90(pArg2))
    {
        void* pLocal1 = ((Object_141266100*)sub_0000000140600BB0(sub_0000000141385350(pArg2)))->p00;
        ((Object_141266100_1*)sub_0000000141385350(pArg4))->p00 = pLocal1;
    }
    *(Object_141266100_2*)pArg1 = *(Object_141266100_2*)pArg4;
    return pArg1;
}
