// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C7AA0;
struct Object_1411031A0;
struct Object_1410C7AA0
{
    void* _unk0x00[6];
};
struct Object_1411031A0
{
    void* _unk0x00[6];
};

void* sub_0000000141103050(void*, void*);   // 0x0000000141103050
void* sub_00000001411030E0(void*, void*, void*, void*, void*);   // 0x00000001411030E0
void* sub_00000001411031A0(Object_1411031A0*);   // 0x00000001411031A0

// 0x00000001410C7AA0
void* sub_00000001410C7AA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1411031A0 tLocal1;
    Object_1410C7AA0 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 ? sub_00000001411030E0(&tLocal2, pArg3, pArg4, pArg5, pArg6) : sub_00000001411031A0(&tLocal1);
    sub_0000000141103050(pArg2, pLocal3);
    return pArg2;
}
