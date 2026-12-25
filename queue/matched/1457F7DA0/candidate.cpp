// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7DA0;
struct Object_1457F7DA0
{
    char _unk0x00[0x10];
};

void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void sub_00000001457F7A10(void*, void*);   // 0x00000001457F7A10
void sub_00000001457F9B10(void*);   // 0x00000001457F9B10
bool sub_00000001457F9D50(void*);   // 0x00000001457F9D50
void* sub_00000001457F9EE0(void*);   // 0x00000001457F9EE0

// 0x00000001457F7DA0
void* sub_00000001457F7DA0(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2;
    sub_00000001403430C0(&pLocal2, &nLocal1, nullptr);
    Object_1457F7DA0 tLocal3;
    sub_00000001457F7A10(pArg1, &tLocal3);
    void* pLocal4 = sub_00000001457F9D50(&tLocal3) ? sub_00000001457F9EE0(&tLocal3) : &pLocal2;
    void* pLocal5;
    void* pLocal6 = sub_0000000140347B40(sub_0000000140384DE0(&pLocal5, pLocal4));
    sub_00000001457F9B10(&tLocal3);
    return pLocal6;
}
