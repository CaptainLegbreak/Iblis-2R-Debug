// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143930C80;
struct Object_143930C80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};

void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void sub_0000000143934D90(void*);   // 0x0000000143934D90
void sub_0000000143934E10(void*);   // 0x0000000143934E10
void sub_0000000143934E90(void*);   // 0x0000000143934E90
void* sub_0000000143935210(void*, void*);   // 0x0000000143935210
void* sub_0000000143935700(void*, int);   // 0x0000000143935700
void* sub_0000000143937540(void*);   // 0x0000000143937540

// 0x0000000143930C80
void sub_0000000143930C80(Object_143930C80* pArg1)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000143937540(&pArg1->nF8); ++nLocal1)
    {
        void* pLocal2 = *(void**)sub_0000000143935210(&pArg1->nF8, (void*)nLocal1);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_0000000143935700(pLocal2, 1);
        else
            pLocal3 = nullptr;
    }
    sub_0000000143934D90(&pArg1->nF8);
    sub_0000000143934E10(&pArg1->nD0);
    sub_0000000143934E90(&pArg1->nA8);
    sub_0000000143934E90(&pArg1->n88);
    sub_0000000143934E90(&pArg1->n68);
    sub_00000001438580B0(&pArg1->n30);
    sub_000000014383F980(&pArg1->n00);
}
