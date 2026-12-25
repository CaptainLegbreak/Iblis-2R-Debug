// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14159F8F0;
struct Object_14159F8F0_1;
struct Object_14159F8F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x403];
    unsigned char n404;                 // 0x404
};
struct Object_14159F8F0_1
{
    int _unk0x00[257];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014159F8F0
void* sub_000000014159F8F0(Object_14159F8F0* pArg1, void* pArg2)
{
    pArg1->n404 = 1;
    void* pLocal1 = sub_0000000140335550((void*)1028, &pArg1->n00);
    *(Object_14159F8F0_1*)pLocal1 = *(Object_14159F8F0_1*)pArg2;
    return pArg1;
}
