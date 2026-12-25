// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8AE50;
struct Object_140C8AE50
{
    int n00;                            // 0x00
};

bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void sub_0000000140477EB0(void*);   // 0x0000000140477EB0
void* sub_000000014055E020(void*);   // 0x000000014055E020
void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0

// 0x0000000140C8AE50
void* sub_0000000140C8AE50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000140477760(pArg2, pArg3); sub_0000000140477EB0(pArg2))
    {
        int nLocal1 = ((Object_140C8AE50*)sub_000000014055E020(pArg2))->n00;
        sub_0000000140C8D7C0(pArg4, nLocal1);
    }
    sub_0000000140C8B280(pArg1, pArg4);
    sub_0000000140C8B890(pArg4);
    return pArg1;
}
