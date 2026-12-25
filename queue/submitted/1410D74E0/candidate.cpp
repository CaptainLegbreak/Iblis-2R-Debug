// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D74E0;
struct Object_1410D74E0_1;
struct Object_1410D74E0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D74E0
{
    char _unk0x00[0x18];
};

bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840
void sub_00000001410D9D60(void*, void*);   // 0x00000001410D9D60
void* sub_00000001410E6210(void*, void*);   // 0x00000001410E6210
void* sub_0000000141124A00(void*);   // 0x0000000141124A00
void* sub_0000000141128570(void*);   // 0x0000000141128570
void* sub_000000014112A440(void*);   // 0x000000014112A440
void* sub_000000014112D000(void*);   // 0x000000014112D000

// 0x00000001410D74E0
void* sub_00000001410D74E0(Object_1410D74E0_1* pArg1, void* pArg2)
{
    Object_1410D74E0* pLocal1 = (Object_1410D74E0*)sub_0000000141124A00(pArg1);
    Object_1410D74E0* pLocal2 = (Object_1410D74E0*)sub_0000000141128570(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D74E0* pLocal3 = pLocal1;
        sub_00000001410D9D60(&pLocal3, (void*)((long long)sub_00000001410E6210(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D000(&pArg1->n18);
        void* pLocal5 = sub_000000014112A440(pLocal3);
        if (sub_000000014035A840(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
