// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14577CEA0;
struct Object_14577CEA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494960B8[];   // 0x00000001494960B8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void sub_000000014579D420(void*, void*);   // 0x000000014579D420

// 0x000000014577CEA0
void* sub_000000014577CEA0(Object_14577CEA0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494960B8;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n10);
    void* pLocal2 = sub_000000014577D3F0(pArg2);
    sub_000000014579D420(pLocal1, pLocal2);
    return pArg1;
}
