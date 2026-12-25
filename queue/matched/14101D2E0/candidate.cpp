// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101CA70;
struct Object_14101CB30;
struct Object_14101D220;
struct Object_14101D2E0;
struct Object_14101D2E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17F];
    unsigned char n1B0;                 // 0x1B0
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101CA70(Object_14101CA70*);   // 0x000000014101CA70
void* sub_000000014101CB30(Object_14101CB30*);   // 0x000000014101CB30
void* sub_000000014101D220(Object_14101D220*);   // 0x000000014101D220

// 0x000000014101D2E0
void* sub_000000014101D2E0(Object_14101D2E0* pArg1)
{
    sub_000000014101D220((Object_14101D220*)pArg1);
    VectorConstructorIterator((long long)(&pArg1->n30), 48, 8, (void(*)(void*))sub_000000014101CA70);
    sub_000000014101CB30((Object_14101CB30*)(&pArg1->n1B0));
    pArg1->p08 = &pArg1->n30;
    return pArg1;
}
