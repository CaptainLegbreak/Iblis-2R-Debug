// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BAF520;
struct Object_142BAF520_1;
struct Object_142BAF520
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};
struct Object_142BAF520_1
{
    void* p00;                          // 0x00
};

void* sub_000000014060AE60(void*);   // 0x000000014060AE60
void* sub_0000000142C362E0(void*);   // 0x0000000142C362E0
void* sub_0000000142C36790(void*);   // 0x0000000142C36790
void sub_0000000142C8C840(void*, void*, void*);   // 0x0000000142C8C840

// 0x0000000142BAF520
void* sub_0000000142BAF520(Object_142BAF520* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142C36790(pArg4);
    void* pLocal2 = sub_000000014060AE60(pArg3);
    sub_0000000142C8C840(pArg1, pLocal2, pLocal1);
    pArg1->pC8 = ((Object_142BAF520_1*)sub_0000000142C362E0(pArg2))->p00;
    return pArg1;
}
