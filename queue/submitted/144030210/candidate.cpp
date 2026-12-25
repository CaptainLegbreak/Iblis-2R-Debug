// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_144048D30;
struct Object_144030210;
struct Object_144030210
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489ECE58[];   // 0x00000001489ECE58
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000144032860(Object_144048D30*);   // 0x0000000144032860

// 0x0000000144030210
void* sub_0000000144030210(Object_144030210* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001489ECE58;
    void* pLocal1 = sub_0000000140335550((void*)368, &pArg1->n10);
    sub_0000000144032860((Object_144048D30*)pLocal1);
    return pArg1;
}
