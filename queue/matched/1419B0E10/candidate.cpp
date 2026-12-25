// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B0E10;
struct Object_1419B0E10
{
    void* _unk0x00[2];
};

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419ACEB0(void*);   // 0x00000001419ACEB0
void* sub_00000001419ADE20(void*, void*);   // 0x00000001419ADE20
unsigned char sub_00000001419B0F10(void*, void*, void*, void*);   // 0x00000001419B0F10

// 0x00000001419B0E10
unsigned char sub_00000001419B0E10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140883BE0(&pArg1, &pArg2);
    sub_0000000140883BE0(&pArg3, &pArg4);
    long long nLocal1 = (long long)sub_00000001419ACEB0(&pArg1);
    long long nLocal2 = (long long)sub_00000001419ACEB0(&pArg2);
    long long nLocal3 = (long long)sub_00000001419ACEB0(&pArg3);
    long long nLocal4 = (long long)sub_00000001419ACEB0(&pArg4);
    if (nLocal2 - nLocal1 != nLocal4 - nLocal3)
        return 0;
    Object_1419B0E10 tLocal5;
    return sub_00000001419B0F10((void*)nLocal1, (void*)nLocal2, (void*)nLocal3, *(void**)sub_00000001419ADE20(&tLocal5, pArg5));
}
