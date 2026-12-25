// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA0D20;
struct Object_14401FFF0;
struct Object_14401FFF0
{
    char _unk0x00[0x168];
    Object_140FA0D20* p168;                 // 0x168
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407447A0(void*);   // 0x00000001407447A0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x000000014401FFF0
bool sub_000000014401FFF0(Object_14401FFF0* pArg1, char* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg2 && pArg3 > nullptr)
    {
        void* pLocal2 = sub_0000000140FA0D20(pArg1->p168);
        if (pLocal2)
        {
            void* pLocal3 = sub_00000001406994F0(pLocal2, (void*)"GameName");
            if (pLocal3 && sub_00000001407447A0(pLocal3))
                sub_0000000143776A30(pArg2, pArg3, sub_000000014033DC20(sub_00000001407447A0(pLocal3)));
        }
        else
        {
            void* pLocal4 = sub_000000014082CE60(pArg1, (void*)"NameInput");
            if (pLocal4)
                sub_0000000143776A30(pArg2, pArg3, sub_000000014033DC20(sub_00000001408F4AF0(pLocal4)));
            else
                sub_00000001403361E0(pArg2, pArg3);
        }
        bLocal1 = pArg2[0] != 0;
    }
    return bLocal1;
}
