// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D2760;
struct Object_1417D2760_1;
struct Object_1417D2760_1
{
    char _unk0x00[0x40];
};
struct Object_1417D2760
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D61A0(void*);   // 0x00000001411D61A0
void* sub_00000001413B7490(void*);   // 0x00000001413B7490
void sub_00000001413BA450(void*, void*, void*);   // 0x00000001413BA450
void sub_00000001417D2CE0(void*, void*, void*);   // 0x00000001417D2CE0
void* sub_00000001417D31D0(void*);   // 0x00000001417D31D0

// 0x00000001417D2760
void* sub_00000001417D2760(Object_1417D2760* pArg1, void* pArg2)
{
    Object_1417D2760* pLocal1 = pArg1;
    Object_1417D2760_1** pLocal2 = (Object_1417D2760_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417D31D0(pArg2);
    void* pLocal4 = sub_00000001411D61A0(*pLocal2);
    void* pLocal5 = sub_00000001413B7490(pArg1);
    sub_00000001417D2CE0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BA450(pArg1, *pLocal2, *pLocal2);
    Object_1417D2760_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
