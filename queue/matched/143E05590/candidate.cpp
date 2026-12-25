// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E05590;
struct Object_143E05590_1;
struct Object_143E05590_1
{
    void* _unk0x00[3];
};
struct Object_143E05590
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void sub_000000014055D760(void*);   // 0x000000014055D760
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
void sub_0000000143E04B90(void*, int, unsigned char, void*);   // 0x0000000143E04B90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E05590
void sub_0000000143E05590(Object_143E05590* pArg1, int nArg2, void* pArg3)
{
    Object_143E05590* pLocal1 = pArg1;
    Object_143E05590_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    void* pLocal4 = pArg1->p10;
    sub_0000000143E04B90(pLocal4, nArg2, pArg1->n18, pArg3);
}
