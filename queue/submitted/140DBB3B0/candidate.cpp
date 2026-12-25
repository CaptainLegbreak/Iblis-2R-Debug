// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBB3B0;
struct Object_140DBB3B0_1;
struct Object_140DBB3B0
{
    void* p00;                          // 0x00
};
struct Object_140DBB3B0_1
{
    void* _unk0x00[2];
};

void sub_0000000140DC05D0(void*, void*, void*);   // 0x0000000140DC05D0
void* sub_0000000140DC2040(void*, void*);   // 0x0000000140DC2040
void* sub_0000000140DC2A30(void*, void*);   // 0x0000000140DC2A30

// 0x0000000140DBB3B0
void sub_0000000140DBB3B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140DBB3B0_1 tLocal2;
    void* pLocal1 = ((Object_140DBB3B0*)sub_0000000140DC2A30(&tLocal2, &pArg1))->p00;
    void* pLocal3 = sub_0000000140DC2040(pArg2, pArg3);
    sub_0000000140DC05D0(pArg2, pLocal3, pLocal1);
}
