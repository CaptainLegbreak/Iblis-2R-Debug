// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AEA60;
struct Object_1413AEA60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141195010(void*, void*);   // 0x0000000141195010
void* sub_000000014121B0C0(void*);   // 0x000000014121B0C0
void* sub_00000001413AD560(void*);   // 0x00000001413AD560

// 0x00000001413AEA60
void sub_00000001413AEA60(Object_1413AEA60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)352, pArg2);
    void* pLocal2 = sub_000000014121B0C0(sub_00000001413AD560(&pArg1->n08));
    sub_0000000141195010(pLocal1, pLocal2);
}
