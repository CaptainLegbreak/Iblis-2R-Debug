// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_143EC9F20;
struct Object_143EC9F20
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489B0DB8[];   // 0x00000001489B0DB8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void sub_0000000143ECAAC0(void*);   // 0x0000000143ECAAC0

// 0x0000000143EC9F20
void* sub_0000000143EC9F20(Object_143EC9F20* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001489B0DB8;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n10);
    sub_0000000143ECAAC0(pLocal1);
    return pArg1;
}
