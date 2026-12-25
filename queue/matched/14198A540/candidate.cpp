// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198A540;
struct Object_14198A540_1;
struct Object_14198A540_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14198A540
{
    char _unk0x00[0x88];
};

void sub_000000014198A9B0(void*, void*);   // 0x000000014198A9B0
void* sub_000000014198B000(void*, void*);   // 0x000000014198B000
bool sub_0000000141990150(void*, void*, void*);   // 0x0000000141990150
void* sub_0000000141992B90(void*);   // 0x0000000141992B90
void* sub_00000001419935C0(void*);   // 0x00000001419935C0
void* sub_00000001419948F0(void*);   // 0x00000001419948F0
void* sub_0000000141995500(void*);   // 0x0000000141995500

// 0x000000014198A540
void* sub_000000014198A540(Object_14198A540_1* pArg1, void* pArg2)
{
    Object_14198A540* pLocal1 = (Object_14198A540*)sub_0000000141992B90(pArg1);
    Object_14198A540* pLocal2 = (Object_14198A540*)sub_00000001419935C0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_14198A540* pLocal3 = pLocal1;
        sub_000000014198A9B0(&pLocal3, (void*)((long long)sub_000000014198B000(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000141995500(&pArg1->n18);
        void* pLocal5 = sub_00000001419948F0(pLocal3);
        if (sub_0000000141990150(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
