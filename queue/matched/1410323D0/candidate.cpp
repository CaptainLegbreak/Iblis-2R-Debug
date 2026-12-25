// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410323D0;
struct Object_1410323D0_1;
struct Object_1410323D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410323D0
{
    char _unk0x00[0x40];
};

void sub_0000000141032D90(void*, void*);   // 0x0000000141032D90
void* sub_0000000141032E80(void*, void*);   // 0x0000000141032E80
bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void* sub_0000000141039E90(void*);   // 0x0000000141039E90
void* sub_000000014103A870(void*);   // 0x000000014103A870
void* sub_000000014103ABE0(void*);   // 0x000000014103ABE0
void* sub_000000014103BC70(void*);   // 0x000000014103BC70

// 0x00000001410323D0
void* sub_00000001410323D0(Object_1410323D0_1* pArg1, void* pArg2)
{
    Object_1410323D0* pLocal1 = (Object_1410323D0*)sub_0000000141039E90(pArg1);
    Object_1410323D0* pLocal2 = (Object_1410323D0*)sub_000000014103A870(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410323D0* pLocal3 = pLocal1;
        sub_0000000141032D90(&pLocal3, (void*)((long long)sub_0000000141032E80(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014103BC70(&pArg1->n18);
        void* pLocal5 = sub_000000014103ABE0(pLocal3);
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
