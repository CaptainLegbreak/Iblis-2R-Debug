// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC1CE0;
struct Object_142CC1CE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142BB2670(void*, void*);   // 0x0000000142BB2670
void* sub_0000000142CC2C80(void*);   // 0x0000000142CC2C80

// 0x0000000142CC1CE0
void sub_0000000142CC1CE0(Object_142CC1CE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)176, pArg2);
    void* pLocal2 = sub_0000000142CC2C80(&pArg1->n08);
    sub_0000000142BB2670(pLocal1, pLocal2);
}
