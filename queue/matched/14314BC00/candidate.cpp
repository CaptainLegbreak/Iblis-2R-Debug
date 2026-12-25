// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14314BC00;
struct Object_14314BC00_1;
struct Object_14314BC00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14314BC00
{
    char _unk0x00[0x14];
};

bool sub_0000000142CBC460(void*, void*, void*);   // 0x0000000142CBC460
void* sub_0000000142CF14D0(void*);   // 0x0000000142CF14D0
void sub_000000014314BD20(void*, void*);   // 0x000000014314BD20
void* sub_000000014314BED0(void*, void*);   // 0x000000014314BED0
void* sub_000000014314D910(void*);   // 0x000000014314D910
void* sub_000000014314DA60(void*);   // 0x000000014314DA60
void* sub_000000014314DFC0(void*);   // 0x000000014314DFC0

// 0x000000014314BC00
void* sub_000000014314BC00(Object_14314BC00_1* pArg1, void* pArg2)
{
    Object_14314BC00* pLocal1 = (Object_14314BC00*)sub_000000014314D910(pArg1);
    Object_14314BC00* pLocal2 = (Object_14314BC00*)sub_000000014314DA60(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_14314BC00* pLocal3 = pLocal1;
        sub_000000014314BD20(&pLocal3, (void*)((long long)sub_000000014314BED0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014314DFC0(&pArg1->n18);
        void* pLocal5 = sub_0000000142CF14D0(pLocal3);
        if (sub_0000000142CBC460(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
