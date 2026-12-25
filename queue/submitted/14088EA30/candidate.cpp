// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14088EA30;
struct Object_14088EA30
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C9FFB2;   // 0x0000000145C9FFB2
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_00000001405393B0(void*, unsigned char);   // 0x00000001405393B0
void sub_000000014054C890(void*, void*, float, void*);   // 0x000000014054C890
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200

// 0x000000014088EA30
void sub_000000014088EA30(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1;
        void* pLocal2 = &pLocal1;
        void* pLocal3 = sub_00000001405393B0(pLocal2, g_0000000145C9FFB2);
        float fLocal4 = sub_000000014069E380(pArg1);
        Object_14088EA30 tLocal5;
        Object_14041E570_1* pLocal6 = (Object_14041E570_1*)sub_000000014088E200(pArg1, &tLocal5, pArg2);
        void* pLocal7;
        void* pLocal8 = *(void**)sub_000000014041E570(pLocal6, (Object_14041E570*)(&pLocal7));
        void* pLocal9 = pLocal8;
        sub_000000014054C890(pArg2, pLocal9, fLocal4, pLocal3);
    }
}
