// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_1408CBF20;
struct Object_1408CBF20_1;
struct Object_1408CBF20_1
{
    void* _unk0x00[2];
};
struct Object_1408CBF20
{
    char _unk0x00[0x600];
    void* p600;                             // 0x600
    char _unk0x608[0x8];
    unsigned char n610;                     // 0x610
};

void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void sub_000000014054C890(void*, void*, float, void*);   // 0x000000014054C890
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_0000000140727960(void*, void*);   // 0x0000000140727960
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200

// 0x00000001408CBF20
void sub_00000001408CBF20(Object_1408CBF20* pArg1)
{
    if (pArg1->p600)
    {
        void* pLocal1;
        void* pLocal2 = &pLocal1;
        void* pLocal3 = sub_0000000140727960(pLocal2, &pArg1->n610);
        float fLocal4 = sub_000000014069E380(pArg1);
        Object_1408CBF20_1 tLocal5;
        Object_14041E570_1* pLocal6 = (Object_14041E570_1*)sub_000000014088E200(pArg1, &tLocal5, pArg1->p600);
        void* pLocal7;
        void* pLocal8 = *(void**)sub_000000014041E570(pLocal6, (Object_14041E570*)(&pLocal7));
        void* pLocal9 = pLocal8;
        void* pLocal10 = pLocal9;
        void* pLocal11 = pArg1->p600;
        sub_000000014054C890(pLocal11, pLocal10, fLocal4, pLocal3);
    }
}
