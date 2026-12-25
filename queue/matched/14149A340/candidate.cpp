// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149A340;
struct Object_14149A340_1;
struct Object_14149A340_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14149A340
{
    char _unk0x00[0xC0];
};

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void sub_000000014149A470(void*, void*);   // 0x000000014149A470
void* sub_000000014149A6B0(void*, void*);   // 0x000000014149A6B0
void* sub_000000014149CC30(void*);   // 0x000000014149CC30
void* sub_000000014149CE00(void*);   // 0x000000014149CE00
void* sub_000000014149D040(void*);   // 0x000000014149D040
void* sub_000000014149D050(void*);   // 0x000000014149D050

// 0x000000014149A340
void* sub_000000014149A340(Object_14149A340_1* pArg1, void* pArg2)
{
    Object_14149A340* pLocal1 = (Object_14149A340*)sub_000000014149CC30(pArg1);
    Object_14149A340* pLocal2 = (Object_14149A340*)sub_000000014149CE00(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_14149A340* pLocal3 = pLocal1;
        sub_000000014149A470(&pLocal3, (void*)((long long)sub_000000014149A6B0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014149D050(&pArg1->n18);
        void* pLocal5 = sub_000000014149D040(pLocal3);
        if (sub_0000000141036E80(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
