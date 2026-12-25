// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DC090;
struct Object_1408DC090
{
    void* _unk0x00[7];
};

void* sub_0000000140344260(void*, void*);   // 0x0000000140344260
void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
void* sub_00000001408DC9A0(void*, void*);   // 0x00000001408DC9A0
void* sub_00000001408DDDE0(void*, void*, void*);   // 0x00000001408DDDE0

// 0x00000001408DC090
void* sub_00000001408DC090(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    sub_0000000140344260(&pLocal2, sub_0000000140379D00(&pLocal1, &pArg3, nullptr));
    Object_1408DC090 tLocal3;
    Object_1408DC090* pLocal4 = &tLocal3;
    sub_00000001408DC9A0(pArg1, sub_00000001408DDDE0(pLocal4, &pLocal2, pArg2));
    sub_0000000140356920(pArg2);
    return pArg1;
}
