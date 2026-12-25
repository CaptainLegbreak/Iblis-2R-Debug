// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1451FB790;
struct Object_1451FADC0;
struct Object_1451FADC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_000000014939F658[];   // 0x000000014939F658
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001451FB790(Object_1451FB790*);   // 0x00000001451FB790

// 0x00000001451FADC0
void* sub_00000001451FADC0(Object_1451FADC0* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_000000014939F658;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n10);
    sub_00000001451FB790((Object_1451FB790*)pLocal1);
    return pArg1;
}
