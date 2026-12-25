// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_140865BA0;
struct Object_14087A1A0;
struct Object_14087A1A0_1;
struct Object_14087A1A0_1
{
    char _unk0x00[0x8];
};
struct Object_14087A1A0
{
    Object_140865BA0* p00;                  // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    Object_14087A1A0_1 t20;                 // 0x20
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000140728350(void*, int);   // 0x0000000140728350
void* sub_0000000140865BA0(Object_140865BA0*);   // 0x0000000140865BA0
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20

// 0x000000014087A1A0
void sub_000000014087A1A0(Object_14087A1A0* pArg1, Object_140865BA0* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p18 = nullptr;
    void* pLocal1;
    pArg1->t20 = *(Object_14087A1A0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    if (pArg1->p00)
    {
        pArg1->p18 = sub_0000000140865BA0(pArg2);
        if (pArg1->p18)
        {
            void* pLocal2 = pArg1->p18;
            float fLocal3 = (float)sub_0000000140728350(pLocal2, 0);
            void* pLocal4 = pArg1->p18;
            float fLocal5 = (float)sub_000000014087AF20(pLocal4, 0);
            Object_1403D4670 tLocal6;
            pArg1->t20 = *(Object_14087A1A0_1*)sub_00000001403D4670(&tLocal6, fLocal5, fLocal3);
        }
    }
}
