// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517E280;
struct Object_14517E280
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xDE];
    unsigned char n190;                     // 0x190
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001450398C0();   // 0x00000001450398C0
bool sub_000000014517F610(void*, void*, void*);   // 0x000000014517F610

// 0x000000014517E280
void sub_000000014517E280(Object_14517E280* pArg1)
{
    if (!pArg1->nB0)
        sub_00000001450398C0();
    pArg1->nB1 = 0;
    if (!sub_00000001403975D0(&pArg1->n190))
    {
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        if (!(nLocal3 = (pLocal2 = sub_000000014033EFC0(&pArg1->n190), (pLocal1 = sub_000000014033DF70(&pArg1->n190), sub_000000014517F610(pArg1, pLocal1, pLocal2)))))
            sub_00000001450398C0();
        sub_00000001403965F0(&pArg1->n190);
    }
}
