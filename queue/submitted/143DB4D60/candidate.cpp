// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143DB4D60)(void*, int, void*);
struct Object_143DB4D60;
struct Object_143DB4D60
{
    void* _unk0x00[5];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143DB1D40(void*);   // 0x0000000143DB1D40

// 0x0000000143DB4D60
void sub_0000000143DB4D60(Fn_143DB4D60 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143DB1D40(pArg2);
    Fn_143DB4D60 pLocal2 = pArg1;
    Object_143DB4D60 tLocal3;
    Object_143DB4D60* pLocal4 = &tLocal3;
    void* pLocal5 = D2Value1414FAA90Strc(pLocal4, sub_00000001403BE2C0(pArg4));
    int nLocal6 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal6, pLocal5);
}
