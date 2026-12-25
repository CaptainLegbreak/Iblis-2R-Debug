// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410322B0;
struct Object_1410322B0_1;
struct Object_1410322B0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410322B0
{
    char _unk0x00[0xB0];
};

void sub_0000000141032D50(void*, void*);   // 0x0000000141032D50
void* sub_0000000141032E40(void*, void*);   // 0x0000000141032E40
bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void* sub_0000000141039E60(void*);   // 0x0000000141039E60
void* sub_000000014103A810(void*);   // 0x000000014103A810
void* sub_000000014103ABD0(void*);   // 0x000000014103ABD0
void* sub_000000014103BC60(void*);   // 0x000000014103BC60

// 0x00000001410322B0
void* sub_00000001410322B0(Object_1410322B0_1* pArg1, void* pArg2)
{
    Object_1410322B0* pLocal1 = (Object_1410322B0*)sub_0000000141039E60(pArg1);
    Object_1410322B0* pLocal2 = (Object_1410322B0*)sub_000000014103A810(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410322B0* pLocal3 = pLocal1;
        sub_0000000141032D50(&pLocal3, (void*)((long long)sub_0000000141032E40(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014103BC60(&pArg1->n18);
        void* pLocal5 = sub_000000014103ABD0(pLocal3);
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
