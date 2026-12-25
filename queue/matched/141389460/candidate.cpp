// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_141389460;
struct Object_141389460_1;
struct Object_141389460_2;
struct Object_141389460_2
{
    void* _unk0x00[3];
};
struct Object_141389460_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_141389460
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014054A2F0(void*, void*);   // 0x000000014054A2F0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void sub_00000001414436D0(void*, void*, void*, void*, void*, int);   // 0x00000001414436D0

// 0x0000000141389460
void sub_0000000141389460(void* pArg1, int nArg2, void* pArg3, void* pArg4, D2Record141374A40Strc* pArg5, Object_141389460_1* pArg6, Object_141389460* pArg7)
{
    void* pLocal1 = pArg7->p08;
    int nLocal2 = 0;
    sub_0000000140AEEEB0(pLocal1, sub_000000014054A2F0(pLocal1, nullptr), &nLocal2, -1, 1);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001406E8540(pArg5);
    void* pLocal5 = &pArg6->nC8;
    Object_141389460_2 tLocal6;
    void* pLocal7 = sub_00000001413ED410(pLocal5, &tLocal6);
    sub_00000001414436D0(pArg3, pLocal1, pLocal7, pLocal4, pArg4, nLocal3);
    sub_0000000140679190(&tLocal6);
}
