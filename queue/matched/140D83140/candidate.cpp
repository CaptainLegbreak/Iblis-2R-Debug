// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B3BC30;
struct Object_140D83140;
struct Object_140D83140
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void sub_0000000140B3BC30(Object_140B3BC30*);   // 0x0000000140B3BC30
void sub_0000000140D85C80(void*, void*);   // 0x0000000140D85C80
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D83140
void sub_0000000140D83140(void* pArg1, Object_140D83140* pArg2)
{
    if (pArg2->p28)
    {
        sub_0000000140B3BC30((Object_140B3BC30*)pArg2->p28);
    }
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140D85C80(pLocal1, pArg2);
}
