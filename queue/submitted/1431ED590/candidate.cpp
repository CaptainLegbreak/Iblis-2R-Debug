// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431ED590;
struct Object_1431ED590
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000148175068[];   // 0x0000000148175068
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_00000001431F1390(void*);   // 0x00000001431F1390

// 0x00000001431ED590
void* sub_00000001431ED590(Object_1431ED590* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000148175068;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n10);
    sub_00000001431F1390(pLocal1);
    return pArg1;
}
