// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1451EF920;
struct Object_1451E57B0;
struct Object_1451E57B0_1;
struct Object_1451E57B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1451E57B0_1
{
    unsigned short n00;                 // 0x00
};

extern char g_000000014939DFF8[];   // 0x000000014939DFF8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_00000001451E8CD0(void*);   // 0x00000001451E8CD0
void* sub_00000001451EC1E0(Object_1451EF920*, unsigned short, void*);   // 0x00000001451EC1E0

// 0x00000001451E57B0
void* sub_00000001451E57B0(Object_1451E57B0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_000000014939DFF8;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    void* pLocal2 = sub_00000001451E8CD0(pArg3);
    unsigned short nLocal3 = ((Object_1451E57B0_1*)sub_00000001406ADEC0(pArg2))->n00;
    sub_00000001451EC1E0((Object_1451EF920*)pLocal1, nLocal3, pLocal2);
    return pArg1;
}
