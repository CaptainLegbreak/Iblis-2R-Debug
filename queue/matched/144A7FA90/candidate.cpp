// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A7FA90)(void*, int, void*, void*, void*);
struct Object_144A7FA90;
struct Object_144A7FA90
{
    void* _unk0x00[3];
};

void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40
void* sub_0000000144A7EEC0(void*);   // 0x0000000144A7EEC0
void* sub_0000000144A7EEE0(void*);   // 0x0000000144A7EEE0

// 0x0000000144A7FA90
void sub_0000000144A7FA90(Fn_144A7FA90 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_0000000144A7EEC0(pArg2);
    Fn_144A7FA90 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000144A7EEE0(pArg6);
    Object_144A7FA90 tLocal4;
    Object_144A7FA90* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001405D8E20(pLocal5, sub_00000001403B5580(pArg5));
    void* pLocal7 = sub_0000000143E29F40(pArg4);
    int nLocal8 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal8, pLocal7, pLocal6, pLocal3);
}
