// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_1414CBAE0;
struct Object_1431DAB30;
struct Object_1431DAB30_1;
struct Object_1431DAB30_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x7];
    float f1E0;                             // 0x1E0
    int n1E4;                               // 0x1E4
};
struct Object_1431DAB30
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* Erase(void*, void*);   // 0x0000000141A43D00
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_00000001427337D0(void*);   // 0x00000001427337D0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0
void* sub_0000000143166A60(void*);   // 0x0000000143166A60
void* sub_0000000143166A80(void*);   // 0x0000000143166A80
void* sub_0000000143166AA0(void*);   // 0x0000000143166AA0
void* sub_0000000143166AC0(void*);   // 0x0000000143166AC0
void* sub_0000000143166AE0(void*);   // 0x0000000143166AE0
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
int sub_000000014317BB90(void*, int);   // 0x000000014317BB90
// iblis: differs its result is read at the size this caller uses
void sub_00000001431DB9E0(void*);   // 0x00000001431DB9E0
void sub_00000001431DD160(void*);   // 0x00000001431DD160
void* sub_00000001446CFD00(void*);   // 0x00000001446CFD00

// 0x00000001431DAB30
void sub_00000001431DAB30(Object_1431DAB30_1* pArg1, Object_1431DAB30* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->p20;
    int nLocal2;
    void* pLocal3 = sub_00000001446CFD00(&nLocal2);
    void* pLocal4 = sub_0000000142129D10(pLocal1, pLocal3);
    Erase(&pArg1->n100, sub_00000001427337D0(pLocal4));
    int nLocal5;
    int nLocal6 = *(int*)sub_0000000143166A60(&nLocal5);
    void* pLocal7 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal7, nLocal6))
    {
        void* pLocal8 = pArg2->p20;
        int nLocal9;
        void* pLocal10 = sub_0000000143166A80(&nLocal9);
        void* pLocal11 = sub_0000000142129D10(pLocal8, pLocal10);
        Erase(&pArg1->n1D0, sub_00000001427337D0(pLocal11));
        void* pLocal12 = pArg2->p20;
        int nLocal13;
        void* pLocal14 = sub_0000000143166AA0(&nLocal13);
        void* pLocal15 = sub_0000000142129D10(pLocal12, pLocal14);
        Erase(&pArg1->n1D8, sub_00000001427337D0(pLocal15));
        int nLocal16;
        int nLocal17 = *(int*)sub_0000000143166AC0(&nLocal16);
        void* pLocal18 = pArg2->p20;
        pArg1->f1E0 = sub_000000014317BA30(pLocal18, nLocal17);
        int nLocal19;
        int nLocal20 = *(int*)sub_0000000143166AE0(&nLocal19);
        void* pLocal21 = pArg2->p20;
        pArg1->n1E4 = sub_000000014317BB90(pLocal21, nLocal20);
    }
    void* pLocal22 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
    void* pLocal23 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n100));
    void* pLocal24;
    sub_00000001410682E0(&pArg1->nF8, sub_0000000142FF4EC0(pLocal22, &pLocal24, pLocal23, 1, -1, 0));
    sub_0000000141066900(&pLocal24);
    sub_00000001431DD160(pArg1);
    sub_00000001431DB9E0(pArg1);
}
