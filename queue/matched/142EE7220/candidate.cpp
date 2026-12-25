// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142EE7220;
struct Object_142EE7220_1;
struct Object_142EEDDD0;
struct Object_142EE7220_1
{
    char _unk0x00[0x100];
};
struct Object_142EE7220
{
    void* p00;                              // 0x00
    char _unk0x08[0x7E0];
    void* p7E8;                             // 0x7E8
};
struct Object_1403D4670
{
    char _unk0x00[0x10];
};

int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void sub_0000000142DA2F70(void*, void*);   // 0x0000000142DA2F70
void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0

// 0x0000000142EE7220
void sub_0000000142EE7220(void* pArg1, Object_142EEDDD0* pArg2, void* pArg3)
{
    Object_142EE7220* pLocal1 = (Object_142EE7220*)sub_0000000142EEDDD0(pArg2);
    if (pLocal1)
    {
        Object_142EE7220* pLocal2 = pLocal1;
        Object_142EE7220_1 tLocal3;
        sub_0000000140381040(&tLocal3, (void*)"%s##%s", pLocal2->p7E8, pLocal2);
        Object_1403D4670 tLocal4;
        if (sub_000000014294EC40(&tLocal3, sub_00000001403D4670(&tLocal4, 0.0f, 0.0f)))
        {
            void* pLocal5 = sub_0000000142D9F710();
            void* pLocal6 = pLocal2->p00;
            sub_0000000142DA2F70(pLocal5, pLocal6);
        }
    }
}
