// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E610;
struct Object_14041E610
{
    void* _unk0x00[2];
};

int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
void* sub_0000000141696090(void*, void*);   // 0x0000000141696090

// 0x00000001415F7330
int sub_00000001415F7330(void* pArg1, void* pArg2)
{
    Object_14041E610 tLocal1;
    sub_00000001415F7B70(pArg1, &tLocal1);
    Object_14041E610 tLocal2;
    sub_0000000141696090(pArg2, &tLocal2);
    int nLocal3 = 0;
    if (sub_000000014041E520(&tLocal2) < sub_000000014041E520(&tLocal1))
        nLocal3 = sub_000000014041E520(&tLocal2) - sub_000000014041E520(&tLocal1);
    else if (sub_000000014041E610(&tLocal2) >= sub_000000014041E610(&tLocal1))
        nLocal3 = sub_000000014041E610(&tLocal2) - sub_000000014041E610(&tLocal1);
    return nLocal3;
}
