// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140932FC0;
struct Object_140932FC0
{
    void* _unk0x00[3];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140925290(unsigned char, void*, void*);   // 0x0000000140925290
int sub_00000001409426F0(int);   // 0x00000001409426F0
void* sub_00000001419D8500(void*);   // 0x00000001419D8500
void sub_00000001419D89A0(void*);   // 0x00000001419D89A0
int sub_00000001419D8A20(void*);   // 0x00000001419D8A20
void sub_00000001419DA9A0(void*, void*, unsigned int);   // 0x00000001419DA9A0

// 0x0000000140932FC0
void sub_0000000140932FC0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140932FC0 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140925290(nArg1, pArg2, &tLocal1);
    void* pLocal2 = sub_00000001419D8500(&tLocal1);
    void** pLocal3 = &pLocal2;
    int nLocal4 = sub_00000001419D8A20(*pLocal3);
    int* pLocal5 = &nLocal4;
    int nLocal6 = sub_00000001409426F0(*pLocal5);
    void* pLocal7 = *pLocal3;
    sub_00000001419DA9A0(pLocal7, pArg3, nLocal6);
    sub_00000001419D89A0(*pLocal3);
    sub_00000001403871B0(&tLocal1);
}
