// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0B680;
struct Object_144F0BC80;
struct Object_144F0BC80_1;
struct Object_144F0BC80_1
{
    void* _unk0x00[6];
};
struct Object_144F0BC80
{
    void* _unk0x00[5];
};
struct Object_144F0B680
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3F];
    int n140;                               // 0x140
    char _unk0x144[0x34];
    void* p178;                             // 0x178
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144F0B680(Object_144F0B680*);   // 0x0000000144F0B680
void* sub_0000000144F0CF30(void*, void*);   // 0x0000000144F0CF30
void* sub_0000000144F0CF80(void*, void*);   // 0x0000000144F0CF80
int sub_0000000144F0DB70(void*);   // 0x0000000144F0DB70
void* sub_0000000144F11010(void*, void*, void*);   // 0x0000000144F11010
void sub_0000000144F11340(void*, void*);   // 0x0000000144F11340
void sub_0000000144F11C30(void*, void*, void*, void*, void*, void*);   // 0x0000000144F11C30
void sub_0000000144F13620(void*, void*, void*, void*, void*);   // 0x0000000144F13620

// 0x0000000144F0BC80
int sub_0000000144F0BC80(Object_144F0B680* pArg1, unsigned char* pArg2)
{
    if (pArg1->n140 == 0)
    {
        if (!pArg1->p178)
        {
            void* pLocal1 = operator new(576);
            void* pLocal2;
            if (pLocal1)
            {
                Object_144F0BC80 tLocal3;
                Object_144F0BC80* pLocal4 = &tLocal3;
                void* pLocal5 = sub_0000000144F0CF80(pLocal4, &pArg1->n38);
                Object_144F0BC80_1 tLocal6;
                Object_144F0BC80_1* pLocal7 = &tLocal6;
                void* pLocal8 = sub_0000000144F0CF30(pLocal7, &pArg1->n10);
                pLocal2 = sub_0000000144F11010(pLocal1, pLocal8, pLocal5);
            }
            else
                pLocal2 = nullptr;
            pArg1->p178 = pLocal2;
        }
        void* pLocal9 = pArg1->p178;
        sub_0000000144F11340(pLocal9, pArg2);
        void* pLocal10;
        void* pLocal11;
        void* pLocal12;
        void* pLocal13;
        void* pLocal14;
        void* pLocal15;
        void* pLocal16;
        void* pLocal17;
        void* pLocal18;
        void* pLocal19;
        void* pLocal20;
        switch (sub_0000000144F0DB70(pArg1->p178))
        {
        case 8:
            pArg1->n140 = 4;
            return 2;
        case 0:
            pLocal15 = pArg1->p178;
            pLocal20 = sub_000000014033DC20(&pArg1->nD8);
            pLocal19 = sub_000000014033DC20(&pArg1->n100);
            pLocal18 = sub_000000014033DC20(&pArg1->n60);
            pLocal17 = sub_000000014033DC20(&pArg1->nB0);
            pLocal16 = sub_000000014033DC20(&pArg1->n88);
            sub_0000000144F11C30(pLocal15, pLocal16, pLocal17, pLocal18, pLocal19, pLocal20);
            *pArg2 = 0;
            break;
        case 4:
            pLocal10 = pArg1->p178;
            pLocal14 = sub_000000014033DC20(&pArg1->n100);
            pLocal13 = sub_000000014033DC20(&pArg1->n60);
            pLocal12 = sub_000000014033DC20(&pArg1->nB0);
            pLocal11 = sub_000000014033DC20(&pArg1->n88);
            sub_0000000144F13620(pLocal10, pLocal11, pLocal12, pLocal13, pLocal14);
            *pArg2 = 0;
            break;
        case 7:
            sub_0000000144F0B680(pArg1);
            *pArg2 = 0;
        }
    }
    return 0;
}
