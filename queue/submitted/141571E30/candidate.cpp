// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141571E30;
struct sub_000000014033A950_Object;
struct Object_141571E30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_0000000141572A40(void*, void*, void*, void*);   // 0x0000000141572A40
void* sub_000000014157C9D0(void*, void*);   // 0x000000014157C9D0
void* sub_000000014157D720(void*, void*);   // 0x000000014157D720

// 0x0000000141571E30
bool sub_0000000141571E30(Object_141571E30* pArg1, void** pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = *pArg2;
    void* pLocal3 = pLocal2;
    void* pLocal4 = &pArg1->n30;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_000000014157D720(pLocal4, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8 = &pArg1->n30;
    void* pLocal9;
    void* pLocal10 = *(void**)sub_000000014157C9D0(pLocal8, &pLocal9);
    void* pLocal11 = pLocal10;
    void* pLocal12;
    sub_0000000141572A40(&pLocal12, pLocal11, pLocal7, pLocal3);
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
