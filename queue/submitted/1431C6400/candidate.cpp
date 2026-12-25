// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317E4F0_1;
struct Object_1431C6400;
struct Object_1431C6400_1;
struct Object_1431C6400_2;
struct Object_1431C6400_3;
struct Object_1431C6400_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1431C6400_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1431C6400_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1431C6400
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x107];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x77];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x7];
    bool b288;                              // 0x288
    bool b289;                              // 0x289
    char _unk0x28A[0xE];
    bool b298;                              // 0x298
    bool b299;                              // 0x299
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_0000000142F5AED0(void*);   // 0x0000000142F5AED0
void* sub_0000000143166640(void*);   // 0x0000000143166640
void* sub_0000000143166660(void*);   // 0x0000000143166660
void* sub_0000000143166740(void*);   // 0x0000000143166740
void* sub_0000000143166760(void*);   // 0x0000000143166760
void* sub_00000001431667A0(void*);   // 0x00000001431667A0
void* sub_00000001431667C0(void*);   // 0x00000001431667C0
void* sub_00000001431667E0(void*);   // 0x00000001431667E0
void* sub_0000000143166800(void*);   // 0x0000000143166800
void sub_0000000143171240(void*, void*, void*);   // 0x0000000143171240
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
bool sub_000000014317BB90(void*, int);   // 0x000000014317BB90
void* sub_000000014317E2D0(void*);   // 0x000000014317E2D0
void* sub_000000014317E4F0(Object_14317E4F0_1*);   // 0x000000014317E4F0
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
bool sub_00000001431C8FF0(void*, void*, unsigned char);   // 0x00000001431C8FF0
void* sub_00000001431CA200(void*, unsigned short);   // 0x00000001431CA200

// 0x00000001431C6400
void sub_00000001431C6400(Object_1431C6400* pArg1, Object_1431C6400_1* pArg2, void* pArg3)
{
    sub_0000000143171240(pArg1, pArg2, pArg3);
    Object_1431C6400_2* pLocal1 = (Object_1431C6400_2*)sub_0000000142F5AED0(sub_000000014110FCC0(&pArg1->nF8));
    if (pLocal1)
    {
        Object_1431C6400_3 tLocal2 = {};
        unsigned char nLocal3 = tLocal2.n00;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_000000014317E4F0((Object_14317E4F0_1*)(&pLocal1->n04));
        void* pLocal6 = sub_000000014317E2D0(&pLocal1->n04);
        if (sub_00000001431C8FF0(pLocal6, pLocal5, nLocal4))
            sub_00000001431CA200(&pArg1->n200, 0x4000);
    }
    int nLocal7;
    int nLocal8 = *(int*)sub_0000000143166660(&nLocal7);
    void* pLocal9 = pArg2->p20;
    void* pLocal10;
    sub_00000001414C4660(&pArg1->n278, sub_0000000143180CD0(&pLocal10, pLocal9, nLocal8));
    sub_00000001414C4120(&pLocal10);
    int nLocal11;
    int nLocal12 = *(int*)sub_0000000143166640(&nLocal11);
    void* pLocal13 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal13, nLocal12))
        sub_00000001431CA200(&pArg1->n200, 512);
    int nLocal14;
    int nLocal15 = *(int*)sub_0000000143166760(&nLocal14);
    void* pLocal16 = pArg2->p20;
    void* pLocal17;
    sub_00000001414C4660(&pArg1->n280, sub_0000000143180CD0(&pLocal17, pLocal16, nLocal15));
    sub_00000001414C4120(&pLocal17);
    int nLocal18;
    int nLocal19 = *(int*)sub_0000000143166740(&nLocal18);
    void* pLocal20 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal20, nLocal19))
    {
        sub_00000001431CA200(&pArg1->n200, 0x400);
        int nLocal21;
        int nLocal22 = *(int*)sub_00000001431667A0(&nLocal21);
        void* pLocal23 = pArg2->p20;
        pArg1->b298 = PopcornPropertyGetBool(pLocal23, nLocal22);
        int nLocal24;
        int nLocal25 = *(int*)sub_00000001431667C0(&nLocal24);
        void* pLocal26 = pArg2->p20;
        pArg1->b299 = PopcornPropertyGetBool(pLocal26, nLocal25);
        int nLocal27;
        int nLocal28 = *(int*)sub_00000001431667E0(&nLocal27);
        void* pLocal29 = pArg2->p20;
        pArg1->b288 = sub_000000014317BB90(pLocal29, nLocal28);
        int nLocal30;
        int nLocal31 = *(int*)sub_0000000143166800(&nLocal30);
        void* pLocal32 = pArg2->p20;
        pArg1->b289 = PopcornPropertyGetBool(pLocal32, nLocal31);
    }
}
