// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1457B1F30;
struct Object_1457B1F30_1;
struct Object_1457B0260;
struct Object_1457B0260
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494A0398[];   // 0x00000001494A0398
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001451557D0(void*);   // 0x00000001451557D0
void* sub_00000001457B1F30(Object_1457B1F30*, Object_1457B1F30_1*);   // 0x00000001457B1F30

// 0x00000001457B0260
void* sub_00000001457B0260(Object_1457B0260* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001494A0398;
    void* pLocal1 = sub_0000000140335550((void*)208, &pArg1->n10);
    void* pLocal2 = sub_00000001451557D0(pArg2);
    sub_00000001457B1F30((Object_1457B1F30*)pLocal1, (Object_1457B1F30_1*)pLocal2);
    return pArg1;
}
