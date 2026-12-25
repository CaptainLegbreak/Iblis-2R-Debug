// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F1850;
struct Object_1431F1850_1;
struct Object_145879990;
struct Object_145879990_1;
struct Object_145879990
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_145879990_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_00000001495089D0[];   // 0x00000001495089D0
void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_00000001431F1850(Object_1431F1850*, Object_1431F1850_1*);   // 0x00000001431F1850

// 0x0000000145879990
void* sub_0000000145879990(Object_145879990* pArg1, Object_145879990_1* pArg2)
{
    sub_00000001431F1850((Object_1431F1850*)pArg1, (Object_1431F1850_1*)pArg2);
    pArg1->p00 = g_00000001495089D0;
    void* pLocal1 = &pArg1->n10;
    sub_00000001408859B0(pLocal1, &pArg2->n10);
    return pArg1;
}
