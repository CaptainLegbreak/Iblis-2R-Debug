// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14512CA40;
struct Object_14512CA40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_00000001450B07C0(void*, void*, unsigned char, void*);   // 0x00000001450B07C0
void* sub_000000014512AB80(void*, void*);   // 0x000000014512AB80
void* sub_0000000145130740(void*, void*);   // 0x0000000145130740

// 0x000000014512CA40
void* sub_000000014512CA40(Object_14512CA40* pArg1, void* pArg2, int nArg3)
{
    Object_14512CA40* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal4));
    unsigned char nLocal5 = (unsigned char)nArg3;
    unsigned char nLocal6 = 1;
    unsigned char nLocal7 = *(unsigned char*)sub_000000014512AB80(&nLocal6, &nLocal5);
    Buffer tLocal8;
    void* pLocal9 = sub_000000014376CC50(&tLocal8, (void*)"Log.Source.%s", sub_000000014033DC20(pArg2));
    sub_00000001450B07C0(pLocal2, pLocal9, nLocal7, &tLocal3);
    FreeBuffer(tLocal8);
    FreeBuffer(tLocal3);
    void* pLocal10 = &pArg1->n38;
    void* pLocal11 = nullptr;
    sub_0000000145130740(pLocal10, &pLocal11);
    return pArg1;
}
