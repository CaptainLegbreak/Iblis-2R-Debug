// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC25C0;
struct Object_140DC25C0;
struct Object_140DC25C0
{
    int _unk0x00[5];
};

void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DC25C0
void sub_0000000140DC25C0(void* pArg1, void* pArg2)
{
    Object_140DC25C0 tLocal1;
    tLocal1 = *(Object_140DC25C0*)sub_0000000140DC1430(pArg1);
    *(Object_140DC25C0*)pArg1 = *(Object_140DC25C0*)sub_0000000140DC1430(pArg2);
    *(Object_140DC25C0*)pArg2 = *(Object_140DC25C0*)sub_0000000140DC1430(&tLocal1);
}
