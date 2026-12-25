// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141571F40;
struct sub_000000014033A950_Object;
struct Object_141571F40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141572AD0(void*, void*, void*, unsigned char);   // 0x0000000141572AD0
void* sub_000000014157C9D0(void*, void*);   // 0x000000014157C9D0
void* sub_000000014157D720(void*, void*);   // 0x000000014157D720

// 0x0000000141571F40
void sub_0000000141571F40(Object_141571F40* pArg1, unsigned char* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    unsigned char nLocal2 = *pArg2;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = &pArg1->n30;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_000000014157D720(pLocal4, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8 = &pArg1->n30;
    void* pLocal9;
    void* pLocal10 = *(void**)sub_000000014157C9D0(pLocal8, &pLocal9);
    void* pLocal11 = pLocal10;
    unsigned char nLocal12;
    sub_0000000141572AD0(&nLocal12, pLocal11, pLocal7, nLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
