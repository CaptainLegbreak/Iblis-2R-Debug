// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1448A1D60)(void*, int, void*, void*, int);
struct Object_1448A1D60;
struct Object_1448A1D60
{
    void* _unk0x00[4];
};

void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40
void* sub_00000001448A0C10(void*);   // 0x00000001448A0C10
void* sub_00000001448A0C40(void*);   // 0x00000001448A0C40

// 0x00000001448A1D60
void sub_00000001448A1D60(Fn_1448A1D60 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_00000001448A0C10(pArg2);
    Fn_1448A1D60 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_00000001448A0C40(pArg6);
    Object_1448A1D60 tLocal4;
    Object_1448A1D60* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001405D8E20(pLocal5, sub_00000001403B5580(pArg5));
    void* pLocal7 = sub_0000000143E29F40(pArg4);
    int nLocal8 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal8, pLocal7, pLocal6, nLocal3);
}
