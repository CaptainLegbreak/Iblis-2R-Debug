// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14559DD50;
struct Object_14559DD50
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    int n34;                                // 0x34
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000143BCDF00(void*);   // 0x0000000143BCDF00
void* sub_0000000143BCDF80(void*);   // 0x0000000143BCDF80
void* sub_00000001452CE8F0(void*);   // 0x00000001452CE8F0
void* sub_00000001452D05A0(void*);   // 0x00000001452D05A0
bool sub_00000001455A7920(void*);   // 0x00000001455A7920
bool sub_00000001455A81E0(void*);   // 0x00000001455A81E0
bool sub_00000001455A8460(void*);   // 0x00000001455A8460
void* sub_00000001455AA550(void*);   // 0x00000001455AA550

// 0x000000014559DD50
int sub_000000014559DD50(Object_14559DD50* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->an30[0] & 0xFF)
    {
        if (sub_00000001455A7920(pArg1))
            nLocal1 += 2;
        if (sub_00000001455A8460(pArg1))
            nLocal1 = nLocal1 + (int)sub_0000000143BCDF00(sub_00000001452D05A0(pArg1)) + 1;
        if (sub_00000001455A81E0(pArg1))
            nLocal1 = nLocal1 + (int)sub_0000000143BCDF80(sub_00000001452CE8F0(pArg1)) + 1;
    }
    nLocal1 += (long long)sub_000000014033EFC0(sub_00000001455AA550(pArg1));
    pArg1->n34 = nLocal1;
    return nLocal1;
}
