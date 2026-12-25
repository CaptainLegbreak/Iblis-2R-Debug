// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_1415B0EA0;
struct Object_1415B0EA0_1;
struct Object_1415B0EA0_1
{
    void* _unk0x00[3];
};
struct Object_1415B0EA0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14069E330
{
    char _unk0x00[0x30];
    Object_14069E330* p30;                  // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                      // 0x48
};

void* sub_000000014038C210(void*, void*);   // 0x000000014038C210
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014060CC40(void*, float);   // 0x000000014060CC40
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x00000001415B0EA0
void* sub_00000001415B0EA0(Object_14069E330* pArg1, void** pArg2)
{
    Object_1415B0EA0 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    Object_14069E330* pLocal2 = pArg1;
    while (pLocal2)
    {
        Object_1415B0EA0_1 tLocal3;
        Object_14041E570_1* pLocal4 = (Object_14041E570_1*)GetRect(pLocal2, &tLocal3);
        void* pLocal5;
        void* pLocal6 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E570(pLocal4, (Object_14041E570*)(&pLocal5)));
        sub_000000014038C210(&tLocal1, &pLocal6);
        if (pLocal2->p30)
        {
            Object_14069E330* pLocal7 = pLocal2->p30;
            void* pLocal8;
            void* pLocal9 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014069E4D0(pLocal7, &pLocal8));
            void* pLocal10 = sub_000000014041CDC0(&pLocal2->n48, &pLocal9);
            sub_000000014038C210(&tLocal1, &pLocal10);
            sub_000000014060CC40(&tLocal1, sub_000000014069E330(pLocal2->p30));
        }
        pLocal2 = pLocal2->p30;
    }
    *pArg2 = sub_000000014040F410(&tLocal1);
    return pArg2;
}
