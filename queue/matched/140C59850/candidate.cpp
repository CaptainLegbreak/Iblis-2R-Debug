// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1433DF220;
struct Object_140C59850;
struct Object_140C59850_1;
struct Object_140C59850
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140C59850_1
{
    int n00;                            // 0x00
};

extern char g_0000000145D237A8[];   // 0x0000000145D237A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000140C5BF30(void*);   // 0x0000000140C5BF30
void* sub_0000000140C5BF40(void*);   // 0x0000000140C5BF40
void* sub_00000001433DF220(Object_1433DF220*, void*, int, int*);   // 0x00000001433DF220

// 0x0000000140C59850
void* sub_0000000140C59850(Object_140C59850* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000145D237A8;
    void* pLocal1 = sub_0000000140335550((void*)328, &pArg1->n10);
    void* pLocal2 = sub_0000000140C5BF30(pArg4);
    int nLocal3 = ((Object_140C59850_1*)sub_0000000140344420(pArg3))->n00;
    void* pLocal4 = sub_0000000140C5BF40(pArg2);
    sub_00000001433DF220((Object_1433DF220*)pLocal1, pLocal4, nLocal3, (int*)pLocal2);
    return pArg1;
}
