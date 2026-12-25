// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515E2C0;
struct Object_1457C9070;
struct Object_1457C9070
{
    char _unk0x00[0x80];
};

extern void* g_00000001494A5200;   // 0x00000001494A5200
void* sub_000000014515C050(void*);   // 0x000000014515C050
void sub_000000014515D4A0(void*, int);   // 0x000000014515D4A0
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void sub_00000001457C9540(void*, void*);   // 0x00000001457C9540
void* sub_00000001457C9CA0(void*, void*);   // 0x00000001457C9CA0
void* sub_000000014580E360(void*, void*);   // 0x000000014580E360
void* sub_0000000145A14600(void*);   // 0x0000000145A14600
void sub_0000000145A14670(void*);   // 0x0000000145A14670
void* sub_0000000145A146E0(void*, void*);   // 0x0000000145A146E0

// 0x00000001457C9070
void* sub_00000001457C9070(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457C9070 tLocal1;
    sub_0000000145A14600(&tLocal1);
    sub_000000014580E360(&tLocal1, pArg2);
    Object_14515E2C0* pLocal2 = (Object_14515E2C0*)sub_000000014515C050(&tLocal1);
    sub_00000001457C9CA0(pLocal2, g_00000001494A5200);
    sub_000000014515E2C0(pLocal2, 1.0);
    sub_000000014515D4A0(pLocal2, 4);
    sub_00000001457C9540(pLocal2, pArg3);
    sub_0000000145A146E0(pArg1, &tLocal1);
    sub_0000000145A14670(&tLocal1);
    return pArg1;
}
