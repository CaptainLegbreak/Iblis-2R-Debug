// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_143000DE0;
struct Object_142BAEE10;
struct Object_142BAEE10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001479C0450[];   // 0x00000001479C0450
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000143000DE0(Object_143000DE0*);   // 0x0000000143000DE0

// 0x0000000142BAEE10
void* sub_0000000142BAEE10(Object_142BAEE10* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001479C0450;
    void* pLocal1 = sub_0000000140335550((void*)920, &pArg1->n10);
    sub_0000000143000DE0((Object_143000DE0*)pLocal1);
    return pArg1;
}
