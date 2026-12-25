// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431CEE10;
struct Object_1431CEE10_1;
struct Object_1431CEE10_2;
struct Object_1431CEE10_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431CEE10
{
    char _unk0x00[0x38];
};
struct Object_1431CEE10_1
{
    char _unk0x00[0x208];
    Object_1431CEE10 at208[1];              // 0x208
};

void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void* sub_00000001431BF820(void*);   // 0x00000001431BF820
void sub_00000001431BF900(void*);   // 0x00000001431BF900
void* sub_00000001431BFA40(void*);   // 0x00000001431BFA40

// 0x00000001431CEE10
void sub_00000001431CEE10(Object_1431CEE10_1* pArg1, Object_1431CEE10_2* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_1431CEE10* pLocal2 = &pArg1->at208[(int)nLocal1];
        void** pLocal3 = (void**)sub_00000001431BF820(pLocal2);
        for (void** pLocal4 = (void**)sub_00000001431BFA40(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            void* pLocal5 = *pLocal3;
            if (pLocal5)
            {
                void* pLocal6 = &pArg2->n348;
                sub_0000000142EC03D0(pLocal6, pLocal5);
            }
        }
        sub_00000001431BF900(&pArg1->at208[(int)nLocal1]);
    }
}
