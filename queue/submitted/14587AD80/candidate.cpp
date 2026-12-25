// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14587AD80;
struct Object_14587AD80
{
    void* _unk0x00[4];
};

void sub_0000000145879A50(void*, void*);   // 0x0000000145879A50
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void* sub_000000014588ACB0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014588ACB0

// 0x000000014587AD80
void* sub_000000014587AD80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_14587AD80 tLocal1;
    sub_0000000145879A50(pArg2, sub_000000014588ACB0(pArg1, &tLocal1, pArg3, pArg4, pArg5, pArg6, pArg7));
    sub_0000000145879C60(&tLocal1);
    return pArg2;
}
