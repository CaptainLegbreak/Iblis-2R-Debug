// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141682DC0;
struct Object_1416833B0;
struct Object_1416833B0_1;
struct Object_1416833B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1416833B0_1
{
    void* _unk0x00[4];
};

void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_0000000141681D30(void*);   // 0x0000000141681D30
void sub_0000000141682DC0(Object_141682DC0*, void*, void*);   // 0x0000000141682DC0
void* sub_00000001416835E0(void*);   // 0x00000001416835E0

// 0x00000001416833B0
void sub_00000001416833B0(Object_1416833B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416835E0(&pArg1->n08);
    Object_1416833B0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_0000000140504B80(pLocal2, sub_0000000141681D30(pArg3));
    void* pLocal5 = sub_0000000140C5BA00(pArg2);
    sub_0000000141682DC0((Object_141682DC0*)pLocal1, pLocal5, pLocal4);
}
