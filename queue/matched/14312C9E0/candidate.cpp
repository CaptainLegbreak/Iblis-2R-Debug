// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14312C9E0;
struct Object_14312C9E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};

void sub_000000014312CD30(void*, void*);   // 0x000000014312CD30

// 0x000000014312C9E0
void sub_000000014312C9E0(Object_14312C9E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p58 = pArg4;
    pArg1->p38 = pArg5;
    pArg1->p40 = pArg6;
    pArg1->p48 = pArg7;
    pArg1->p50 = pArg8;
    pArg1->p00 = pArg3;
    sub_000000014312CD30(pArg1, pArg2);
}
