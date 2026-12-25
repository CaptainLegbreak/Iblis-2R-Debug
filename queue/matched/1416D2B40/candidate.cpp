// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416D2B40;
struct Object_1416D2B40_1;
struct Object_1416D2B40_1
{
    void* _unk0x00[2];
};
struct Object_1416D2B40
{
    void* _unk0x00[6];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_00000001416D3830(void*);   // 0x00000001416D3830
void sub_00000001416D3880(void*);   // 0x00000001416D3880
void sub_00000001416D6450(void*, void*, void*, float);   // 0x00000001416D6450
void sub_00000001416EB7D0(void*, void*, void*, void*);   // 0x00000001416EB7D0
void sub_00000001416EBDC0(void*, void*, void*);   // 0x00000001416EBDC0

// 0x00000001416D2B40
void sub_00000001416D2B40(void* pArg1, Object_14041E630_1* pArg2, void* pArg3, float fArg4)
{
    if (sub_000000014158F0B0())
    {
        sub_00000001416D6450(pArg1, pArg2, pArg3, fArg4);
        return;
    }
    Object_1416D2B40 tLocal1;
    sub_00000001416D3830(&tLocal1);
    void* pLocal2;
    void* pLocal3 = sub_000000014041E630(pArg2, (Object_14041E630*)(&pLocal2));
    Object_1416D2B40_1 tLocal4;
    Object_1416D2B40_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140384160(pLocal5, pArg1);
    sub_00000001416EB7D0(pLocal6, pArg3, &tLocal1, pLocal3);
    sub_00000001416EBDC0(&tLocal1, pArg2, pArg3);
    sub_00000001416D3880(&tLocal1);
}
