// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351BBF0;
struct Object_14351BBF0_1;
struct Object_14351BBF0
{
    char _unk0x00[0x18];
    Object_14351BBF0_1* p18;            // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned long long n50;             // 0x50
};
struct Object_14351BBF0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};


// 0x000000014351BBF0
void sub_000000014351BBF0(Object_14351BBF0* pArg1, void* pArg2)
{
    pArg1->p40 = pArg2;
    pArg2 = (void*)((long long)((char*)pArg2 + pArg1->n50) & ~pArg1->n50);
    ((void (*)(void*, void*))pArg1->p18->p28)(&pArg1->p18, pArg2);
}
