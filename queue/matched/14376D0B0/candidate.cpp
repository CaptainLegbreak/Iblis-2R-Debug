// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376D0B0;
struct Object_14376D0B0
{
    char _unk0x00[0x60];
};

void sub_000000014376D370(void*, void*, void*);   // 0x000000014376D370
void* sub_000000014376D6B0(void*, void*);   // 0x000000014376D6B0
void* sub_000000014376D700(void*);   // 0x000000014376D700
void sub_000000014376D7B0(void*);   // 0x000000014376D7B0

// 0x000000014376D0B0
void* sub_000000014376D0B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14376D0B0 tLocal1;
    sub_000000014376D700(&tLocal1);
    void* pLocal2 = pArg3;
    sub_000000014376D370(&tLocal1, pArg2, pLocal2);
    pLocal2 = nullptr;
    sub_000000014376D6B0(pArg1, &tLocal1);
    sub_000000014376D7B0(&tLocal1);
    return pArg1;
}
