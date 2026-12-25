// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2C140;
struct Object_140A2C140_1;
struct Object_140A2C140_2;
struct Object_140A2C140_2
{
    char _unk0x00[0x10];
    Object_140A2C140_1* p10;                // 0x10
};
struct Object_140A2C140_1
{
    char _unk0x00[0x50];
    Object_140A2C140_1* p50;                // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};
struct Object_140A2C140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    Object_140A2C140_2* p98;                // 0x98
};

void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409AC840(void*);   // 0x00000001409AC840
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void sub_0000000140A2C020(void*, void*);   // 0x0000000140A2C020
void* sub_0000000140A2E500(void*);   // 0x0000000140A2E500
void sub_0000000140A2E540(void*, void*);   // 0x0000000140A2E540

// 0x0000000140A2C140
void sub_0000000140A2C140(Object_140A2C140* pArg1)
{
    sub_00000001409AC840(&pArg1->n10);
    for (Object_140A2C140_1* pLocal1 = pArg1->p98->p10; pLocal1; pLocal1 = pLocal1->p50)
    {
        if (sub_0000000140A2B380(&pArg1->n68, &pLocal1->n68, 6))
            continue;
        void* pLocal2 = &pArg1->n10;
        sub_0000000140A2E540(pLocal2, &pLocal1);
    }
    void* pLocal3 = sub_000000014039A110(&pArg1->n10);
    void* pLocal4 = sub_0000000140A2E500(&pArg1->n10);
    sub_0000000140A2C020(pLocal4, pLocal3);
}
