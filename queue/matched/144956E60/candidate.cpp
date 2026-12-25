// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956E60;
struct Object_144956E60_1;
struct Object_144956E60_1
{
    char _unk0x00[0x28];
};
struct Object_144956E60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143D41890(void*, void*);   // 0x0000000143D41890
void sub_0000000143D89370(void*);   // 0x0000000143D89370
void sub_0000000144954F50(void*, void*, void*, void*);   // 0x0000000144954F50
void* sub_000000014495C6A0(void*, void*);   // 0x000000014495C6A0
void* sub_000000014496E720(void*, void*);   // 0x000000014496E720

// 0x0000000144956E60
void sub_0000000144956E60(Object_144956E60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D41890(&pArg1->n28, sub_0000000143C84C70(pArg2));
    Object_144956E60_1 tLocal1;
    void* pLocal2;
    sub_000000014495C6A0(&tLocal1, *(void**)sub_000000014496E720(&pLocal2, pArg1));
    sub_0000000144954F50(pArg1, &pArg1->n28, pArg3, &tLocal1);
    sub_0000000143D89370(&tLocal1);
}
