// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14154E7D0;
struct Object_14154E7D0_1;
struct Object_14154E7D0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x9F];
    void* pE0;                          // 0xE0
};
struct Object_14154E7D0_1
{
    void* _unk0x00[6];
};

void sub_00000001414C2BD0(void*);   // 0x00000001414C2BD0
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14154E7D0_1 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014154E7D0
void* sub_000000014154E7D0(Object_14154E7D0* pArg1)
{
    sub_00000001414C2BD0(&pArg1->n40);
    *(Object_14154E7D0_1*)pArg1 = g_000000014826EEE0;
    pArg1->p30 = 0;
    pArg1->pE0 = 0;
    return pArg1;
}
