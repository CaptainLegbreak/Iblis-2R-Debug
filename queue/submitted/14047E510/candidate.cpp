// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047E510;
struct Object_14047E510
{
    void* p00;                              // 0x00
    void* _unk0x08[2];
};

bool sub_000000014035A7B0(void*, void*, void*);   // 0x000000014035A7B0
void* sub_0000000140360850(void*, void*);   // 0x0000000140360850
void* sub_00000001404701D0(void*, void*, void*);   // 0x00000001404701D0
void* sub_0000000140472C00(void*);   // 0x0000000140472C00
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10

// 0x000000014047E510
void* sub_000000014047E510(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140360850(pArg1, &pLocal1);
    Object_14047E510 tLocal2;
    sub_000000014047EC10(pArg1, &tLocal2, pArg3);
    Object_14047E510 tLocal3;
    tLocal3 = tLocal2;
    if (tLocal2.p00)
    {
        do
        {
            sub_00000001404782D0(&tLocal3);
        } while (tLocal3.p00 && sub_000000014035A7B0(&pLocal1, pArg3, sub_0000000140472C00(sub_0000000140477C90(&tLocal3))));
    }
    sub_00000001404701D0(pArg2, &tLocal2, &tLocal3);
    return pArg2;
}
