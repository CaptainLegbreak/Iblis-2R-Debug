// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434205B0;
struct Object_14341EC80;
struct Object_14341EC80
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};

extern char g_00000001481D84B8[];   // 0x00000001481D84B8
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001434205B0(Object_1434205B0*);   // 0x00000001434205B0

// 0x000000014341EC80
void* sub_000000014341EC80(Object_14341EC80* pArg1)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D84B8;
    sub_0000000140C5D660(&pArg1->n28);
    sub_00000001434205B0((Object_1434205B0*)pArg1);
    return pArg1;
}
