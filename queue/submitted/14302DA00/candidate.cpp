// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3310;
struct Object_14302DA00;
struct Object_14302DA00_1;
struct Object_14302DA00_2;
struct Object_14302E130;
struct Object_14302DA00_2
{
    char _unk0x00[0x2FB8];
    unsigned char n2FB8;                    // 0x2FB8
};
struct Object_14302DA00_1
{
    char _unk0x00[0x1D0];
};
struct Object_14302DA00
{
    int* p00;                               // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    Object_14302DA00_2* p30;                // 0x30
    unsigned char* p38;                     // 0x38
};

bool sub_0000000142CC3310(Object_142CC3310*);   // 0x0000000142CC3310
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
void sub_0000000142E88630(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E88630
bool sub_000000014302E130(Object_14302E130*);   // 0x000000014302E130

// 0x000000014302DA00
void sub_000000014302DA00(Object_14302DA00* pArg1, int nArg2, void* pArg3, Object_14302E130* pArg4, int* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (*pArg5 == *pArg1->p00)
    {
        Object_14302DA00_1 tLocal1;
        sub_0000000142E88630(pArg4, &tLocal1, *pArg1->p08, pArg6, pArg7, pArg8, pArg9);
        sub_0000000142E750A0(*pArg1->p08, pArg1->p10, *pArg1->p18, nArg2, pArg3, pArg4, &tLocal1, pArg1->p20, pArg1->p28, &pArg1->p30->n2FB8, 0);
        if (sub_000000014302E130(pArg4) || sub_0000000142CC3310((Object_142CC3310*)pArg4))
            *pArg1->p38 = 1;
    }
}
