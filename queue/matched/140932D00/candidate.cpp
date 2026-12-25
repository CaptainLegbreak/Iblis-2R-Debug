// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140932D00;
struct Object_140932D00
{
    void* _unk0x00[4];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140925290(unsigned char, void*, void*);   // 0x0000000140925290
void sub_0000000140932B30(unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140932B30
void* sub_00000001419D8500(void*);   // 0x00000001419D8500

// 0x0000000140932D00
void sub_0000000140932D00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
    Object_140932D00 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140925290(nArg1, pArg2, &tLocal1);
    void* pLocal2 = sub_00000001419D8500(&tLocal1);
    void* pLocal3 = &pLocal2;
    sub_0000000140932B30(nArg1, pLocal3, pArg3, pArg4, pArg5, pArg6, nArg7);
    sub_00000001403871B0(&tLocal1);
}
