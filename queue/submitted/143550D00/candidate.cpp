// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143550D00;
struct Object_143550D00
{
    char _unk0x00[0xA10];
    unsigned char nA10;                 // 0xA10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435517D0(void*, void*, void*, void*, void*);   // 0x00000001435517D0
void sub_000000014355C090(void*, void*);   // 0x000000014355C090
void* sub_000000014355EDA0(void*);   // 0x000000014355EDA0

// 0x0000000143550D00
void* sub_0000000143550D00(void* pArg1, Object_143550D00* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014355EDA0(&pArg2->nA10);
    void* pLocal2 = sub_0000000140335550((void*)552, pLocal1);
    sub_000000014355C090(pArg1, sub_00000001435517D0(pLocal2, pArg2, pArg3, pArg4, pArg5));
    return pArg1;
}
