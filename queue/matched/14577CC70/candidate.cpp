// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_145798A60;
struct Object_14577CC70;
struct Object_14577CC70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149496068[];   // 0x0000000149496068
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000145798A60(Object_145798A60*);   // 0x0000000145798A60

// 0x000000014577CC70
void* sub_000000014577CC70(Object_14577CC70* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149496068;
    void* pLocal1 = sub_0000000140335550((void*)328, &pArg1->n10);
    sub_0000000145798A60((Object_145798A60*)pLocal1);
    return pArg1;
}
