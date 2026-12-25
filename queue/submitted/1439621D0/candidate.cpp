// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439621D0;
struct Object_1439621D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3F];
    unsigned char n150;                     // 0x150
};

extern char g_000000014839FEC8[];   // 0x000000014839FEC8
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143934E90(void*);   // 0x0000000143934E90
void sub_000000014396CA80(void*);   // 0x000000014396CA80
void sub_000000014396CB00(void*);   // 0x000000014396CB00
void sub_000000014396CB80(void*);   // 0x000000014396CB80
void* sub_000000014396CFA0(void*, void*);   // 0x000000014396CFA0
void* sub_000000014396D440(void*, int);   // 0x000000014396D440
void* sub_000000014396FFC0(void*);   // 0x000000014396FFC0

// 0x00000001439621D0
void sub_00000001439621D0(Object_1439621D0* pArg1)
{
    pArg1->p00 = g_000000014839FEC8;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014396FFC0(&pArg1->n110); ++nLocal1)
    {
        void* pLocal2 = *(void**)sub_000000014396CFA0(&pArg1->n110, (void*)nLocal1);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_000000014396D440(pLocal2, 1);
        else
            pLocal3 = nullptr;
    }
    sub_000000014396CB80(&pArg1->n150);
    sub_000000014396CA80(&pArg1->n110);
    sub_000000014396CB00(&pArg1->nF0);
    sub_0000000143934E90(&pArg1->nD0);
    sub_0000000143934E90(&pArg1->nB0);
    sub_0000000143934E90(&pArg1->n88);
    sub_00000001438580B0(&pArg1->n58);
    sub_000000014383F980(&pArg1->n30);
    sub_0000000143858CD0(pArg1);
}
