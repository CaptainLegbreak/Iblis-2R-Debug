// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF9120;
struct Object_142DF9120_1;
struct Object_142DF9120
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x77];
    Object_142DF9120_1* pA8;            // 0xA8
};
struct Object_142DF9120_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0

// 0x0000000142DF9120
void sub_0000000142DF9120(Object_142DF9120* pArg1)
{
    void* pLocal1;
    sub_0000000141A59FD0(&pLocal1, &pArg1->n30);
    ((void (*)(void*))pArg1->pA8->p28)(&pArg1->pA8);
    sub_0000000141A5BBC0(&pLocal1);
}
