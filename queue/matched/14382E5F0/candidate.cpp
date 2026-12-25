// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382E5F0;
struct Object_14382E5F0
{
    void* _unk0x00[4];
};

void* sub_000000014382CFC0(void*, void*, void*);   // 0x000000014382CFC0
void* sub_000000014382D730(void*, void*, void*);   // 0x000000014382D730
void* sub_000000014382E7C0(void*, void*, void*);   // 0x000000014382E7C0
void sub_000000014382F090(void*);   // 0x000000014382F090
void* sub_000000014382FA90(void*);   // 0x000000014382FA90

// 0x000000014382E5F0
void* sub_000000014382E5F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014382D730(pArg1, &pLocal1, pArg3);
    Object_14382E5F0 tLocal2;
    void* pLocal3;
    sub_000000014382CFC0(pArg2, sub_000000014382E7C0(&tLocal2, pLocal1, sub_000000014382FA90(pArg1)), &pLocal3);
    sub_000000014382F090(&tLocal2);
    return pArg2;
}
