// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1451E2E40;
struct Object_144FBDD50;
struct Object_144FBDD50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493835E0[];   // 0x00000001493835E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001451E2E40(Object_1451E2E40*);   // 0x00000001451E2E40

// 0x0000000144FBDD50
void* sub_0000000144FBDD50(Object_144FBDD50* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493835E0;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n10);
    sub_00000001451E2E40((Object_1451E2E40*)pLocal1);
    return pArg1;
}
