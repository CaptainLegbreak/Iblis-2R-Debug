// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140734370;
struct Object_140734370
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void* sub_0000000140734D60(void*);   // 0x0000000140734D60
void sub_0000000140734EF0(void*, void*);   // 0x0000000140734EF0

// 0x0000000140734370
void* sub_0000000140734370(Object_140734370* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140734EF0(pArg1, sub_0000000140734D60(pArg3));
    pArg1->p28 = pArg2;
    return pArg1;
}
