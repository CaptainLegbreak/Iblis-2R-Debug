// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D09C40;
struct Object_143D09C40_1;
struct Object_143D09C40_1
{
    void* p00;                              // 0x00
    Object_143D09C40* p08;                  // 0x08
};
struct Object_143D09C40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143D08F30(void*);   // 0x0000000143D08F30
void* sub_0000000143D09D30(void*, void*);   // 0x0000000143D09D30
void* sub_0000000143D0A220(void*, void*);   // 0x0000000143D0A220
void* sub_0000000143D0A320(void*);   // 0x0000000143D0A320
void sub_0000000143D0A880(void*);   // 0x0000000143D0A880

// 0x0000000143D09C40
void* sub_0000000143D09C40(void* pArg1)
{
    void* pLocal1 = operator new(0x2EC0);
    Object_143D09C40* pLocal2 = pLocal1 ? (Object_143D09C40*)sub_0000000143D08F30(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_143D09C40_1 tLocal4;
    sub_0000000143D0A320(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000143D09D30(&tLocal4, pLocal3);
    sub_0000000143D0A220(pArg1, &tLocal4);
    sub_0000000143D0A880(&tLocal4);
    return pArg1;
}
