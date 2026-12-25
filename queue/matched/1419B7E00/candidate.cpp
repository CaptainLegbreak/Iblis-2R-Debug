// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B7E00;
struct Object_1419B7E00_1;
struct Object_1419B7E00_1
{
    void* _unk0x00[2];
};
struct Object_1419B7E00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_00000001419B0480(void*);   // 0x00000001419B0480
void sub_00000001419B69B0(void*, int, int, void*);   // 0x00000001419B69B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419B8220(void*);   // 0x00000001419B8220

// 0x00000001419B7E00
void sub_00000001419B7E00(Object_1419B7E00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001419B8220(&pArg1->n08);
    Object_1419B7E00_1 tLocal2;
    Object_1419B7E00_1* pLocal3 = &tLocal2;
    void* pLocal4 = Handle_141293D00(pLocal3, sub_00000001419B0480(pArg4));
    int nLocal5 = *(int*)sub_0000000140DA8190(pArg3);
    int nLocal6 = *(int*)sub_0000000140DA8190(pArg2);
    sub_00000001419B69B0(pLocal1, nLocal6, nLocal5, pLocal4);
}
