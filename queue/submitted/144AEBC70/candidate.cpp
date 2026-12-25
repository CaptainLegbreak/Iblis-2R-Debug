// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AEBC70;
struct Object_144AEBC70_1;
struct Object_144AEBC70_2;
struct Object_144AEBC70_2
{
    void* _unk0x00[3];
};
struct Object_144AEBC70_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144AEBC70
{
    char _unk0x00[0x10];
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_0000000144A355E0(void*);   // 0x0000000144A355E0
bool sub_0000000144AE9290(void*);   // 0x0000000144AE9290
void* sub_0000000144AE9330(void*);   // 0x0000000144AE9330
void* sub_0000000144AEBBF0(void*);   // 0x0000000144AEBBF0
void sub_0000000144AEBC10(void*);   // 0x0000000144AEBC10
void* sub_0000000144AEC270(void*);   // 0x0000000144AEC270
void* sub_0000000144AED9C0(void*, void*);   // 0x0000000144AED9C0

// 0x0000000144AEBC70
void sub_0000000144AEBC70(Object_144AEBC70_1* pArg1)
{
    for (Object_144AEBC70* pLocal1 = (Object_144AEBC70*)sub_0000000144AEBBF0(&pArg1->n00); (void*)pLocal1 != (void*)sub_0000000144AEC270(&pArg1->n00); ++pLocal1)
    {
        Object_144AEBC70_2 tLocal2;
        sub_0000000144AED9C0(pLocal1, &tLocal2);
        if (sub_0000000144AE9290(&tLocal2))
            sub_000000014038C0B0(sub_0000000144AE9330(&tLocal2));
        sub_0000000144A355E0(&tLocal2);
    }
    sub_0000000144AEBC10(&pArg1->n00);
}
