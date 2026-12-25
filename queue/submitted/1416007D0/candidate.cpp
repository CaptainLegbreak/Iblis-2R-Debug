// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF210;
struct Object_140FA0D20;
struct Object_141600CB0;
struct Object_1408AF210
{
    char _unk0x00[0x202];
    unsigned char n202;                     // 0x202
    char _unk0x203[0xD];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x2F];
    void* p240;                             // 0x240
    int n248;                               // 0x248
    char _unk0x24C[0x4];
    unsigned char n250;                     // 0x250
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415E7330(void*);   // 0x00000001415E7330
int sub_0000000141600AA0(void*);   // 0x0000000141600AA0
void sub_0000000141600CB0(Object_141600CB0*);   // 0x0000000141600CB0
void sub_0000000141601420(void*, unsigned char);   // 0x0000000141601420

// 0x00000001416007D0
void sub_00000001416007D0(Object_1408AF210* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (pArg1->n210 && sub_00000001408AF210(pArg1) > 0)
    {
        unsigned char nLocal1 = 0;
        if (nArg2 < 0)
        {
            sub_0000000141601420(pArg1, 1);
            nLocal1 = 1;
        }
        if (nArg2 > (pArg1->n202 ? sub_00000001408AF210(pArg1) - 1 : sub_0000000141600AA0(pArg1)))
        {
            sub_0000000141601420(pArg1, 0);
            nLocal1 = 1;
        }
        int nLocal2 = sub_00000001408AF210(pArg1) - 1;
        int nLocal3 = 0;
        nArg2 = *(int*)sub_0000000140352A80(&nArg2, &nLocal3, &nLocal2);
        if ((pArg1->n248 != nArg2 || nLocal1) && !nArg3)
            sub_00000001406014D0(sub_000000014033DC20(&pArg1->n250), nullptr, 0, 0);
        if (pArg1->n248 != nArg2 && !nLocal1)
        {
            pArg1->n248 = nArg2;
            void* pLocal4 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1);
            if (sub_0000000140336790() && sub_00000001415B5DE0(sub_00000001415B12B0(pArg1)) && nArg4)
                sub_00000001415E7330(pLocal4);
            void* pLocal5 = pArg1->p240;
            void* pLocal6;
            void* pLocal7 = sub_0000000140728570(pLocal4, &pLocal6);
            sub_00000001415B0AE0(pLocal5, pLocal7);
            sub_0000000141600CB0((Object_141600CB0*)pArg1);
        }
    }
}
