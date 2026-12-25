// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BB8B0;
struct Object_1431DE810;
struct Object_1431DE810_1;
struct sub_0000000142E707A0_Record;
struct Object_1431DE810_1
{
    char _unk0x00[0x38];
};
struct Object_1431DE810
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B8];
    void* ap1C0[1];                         // 0x1C0
    char _unk0x1C8[0x10];
    Object_1431DE810_1 at1D8[1];            // 0x1D8
    char _unk0x210[0x70];
    unsigned char n280;                     // 0x280
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_000000014816A8D8[];   // 0x000000014816A8D8
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000143189560(void*);   // 0x0000000143189560
void sub_00000001431BB7E0(void*);   // 0x00000001431BB7E0
void sub_00000001431BB8B0(Object_1431BB8B0*);   // 0x00000001431BB8B0
void sub_00000001431BD440(void*);   // 0x00000001431BD440
void* sub_00000001431BF820(void*);   // 0x00000001431BF820
void sub_00000001431BF900(void*);   // 0x00000001431BF900
void* sub_00000001431BFA40(void*);   // 0x00000001431BFA40

// 0x00000001431DE810
void sub_00000001431DE810(Object_1431DE810* pArg1)
{
    pArg1->p00 = g_000000014816A8D8;
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    sub_00000001431BD440(&pArg1->n280);
    for (unsigned int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg1->ap1C0[(int)nLocal2])
        {
            sub_0000000142E77DB0(&pLocal1->n348, pArg1->ap1C0[(int)nLocal2]);
            pArg1->ap1C0[(int)nLocal2] = nullptr;
        }
        Object_1431DE810_1* pLocal3 = &pArg1->at1D8[(int)nLocal2];
        void** pLocal4 = (void**)sub_00000001431BF820(pLocal3);
        for (void** pLocal5 = (void**)sub_00000001431BFA40(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            void* pLocal6 = *pLocal4;
            if (pLocal6)
            {
                void* pLocal7 = &pLocal1->n348;
                sub_0000000142EC03D0(pLocal7, pLocal6);
            }
        }
        sub_00000001431BF900(&pArg1->at1D8[(int)nLocal2]);
    }
    sub_00000001431BB8B0((Object_1431BB8B0*)(&pArg1->n280));
    VectorDestructorIterator(pArg1->at1D8, 56, 3, (void(*)(void*))sub_00000001431BB7E0);
    sub_0000000143189560(pArg1);
}
