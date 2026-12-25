// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376FE90;
struct Object_14376FE90
{
    char _unk0x00[0x2];
};

void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001437BB710(void*, void*, int, void*);   // 0x00000001437BB710

// 0x000000014376FE90
void* sub_000000014376FE90(void* pArg1, long long* pArg2, int nArg3)
{
    Object_14376FE90* pLocal1 = (Object_14376FE90*)sub_00000001433B29D0(pArg1);
    Object_14376FE90* pLocal2;
    void* pLocal3 = sub_00000001437BB710(pLocal1, &pLocal2, nArg3, nullptr);
    if (pArg2)
        *pArg2 = pLocal2 - pLocal1;
    return pLocal3;
}
