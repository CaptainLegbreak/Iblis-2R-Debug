// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141572040;
struct Object_141572040_1;
struct Object_141572040_2;
struct Object_141572B50_Arg4;
struct sub_000000014033A950_Object;
struct Object_141572B50_Arg4
{
    char _unk0x00[0x10];
};
struct Object_141572040_2
{
    void* _unk0x00[2];
};
struct Object_141572040_1
{
    void* _unk0x00[2];
};
struct Object_141572040
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141572B50(void*, void*, void*, Object_141572B50_Arg4);   // 0x0000000141572B50
void* sub_000000014157C9D0(void*, void*);   // 0x000000014157C9D0
void* sub_000000014157D720(void*, void*);   // 0x000000014157D720

// 0x0000000141572040
void sub_0000000141572040(Object_141572040* pArg1, Object_141572040_1* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    Object_141572040_1 tLocal2;
    tLocal2 = *pArg2;
    Object_141572040_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = &pArg1->n30;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_000000014157D720(pLocal4, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8 = &pArg1->n30;
    void* pLocal9;
    void* pLocal10 = *(void**)sub_000000014157C9D0(pLocal8, &pLocal9);
    void* pLocal11 = pLocal10;
    Object_141572040_2 tLocal12;
    sub_0000000141572B50(&tLocal12, pLocal11, pLocal7, *(Object_141572B50_Arg4*)(&tLocal3));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
