// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B6A90;
struct Object_1431B6A90_1;
struct Object_1431B6A90_2;
struct Object_1431B6A90_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431B6A90
{
    char _unk0x00[0x38];
};
struct Object_1431B6A90_1
{
    char _unk0x00[0x1C0];
    Object_1431B6A90 at1C0[1];              // 0x1C0
};

void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void* sub_00000001431BF820(void*);   // 0x00000001431BF820
void sub_00000001431BF900(void*);   // 0x00000001431BF900
void* sub_00000001431BFA40(void*);   // 0x00000001431BFA40

// 0x00000001431B6A90
void sub_00000001431B6A90(Object_1431B6A90_1* pArg1, Object_1431B6A90_2* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_1431B6A90* pLocal2 = &pArg1->at1C0[(int)nLocal1];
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
        sub_00000001431BF900(&pArg1->at1C0[(int)nLocal1]);
    }
}
