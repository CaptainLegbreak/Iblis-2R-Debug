// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143260AA0 Object_143260AA0;
typedef struct Object_143260AA0_1 Object_143260AA0_1;
typedef struct Object_143260AA0_2 Object_143260AA0_2;
typedef struct Object_143260AA0_3 Object_143260AA0_3;
typedef struct Object_143260AA0_4 Object_143260AA0_4;
typedef struct Object_143279BA0 Object_143279BA0;
struct Object_143260AA0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143260AA0_3
{
    void* p00;                              // 0x00
    char _unk0x08[0xE8];
    Object_143260AA0_4* pF0;                // 0xF0
};
struct Object_143260AA0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    short n18;                              // 0x18
    unsigned char n1A;                      // 0x1A
};
struct Object_143260AA0_1
{
    char _unk0x00[0x78];
    Object_143260AA0_3* p78;                // 0x78
    char _unk0x80[0x3AC];
    int n42C;                               // 0x42C
};
struct Object_143260AA0
{
    void* _unk0x00[10];
};
struct Object_143279BA0
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    short n18;                              // 0x18
    unsigned char n1A;                      // 0x1A
    char _unk0x1B;
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_00000001431FFB40(void*, void*);   // 0x00000001431FFB40
int sub_000000014326E650(void*, void*, int, void*);   // 0x000000014326E650
void sub_000000014326E920(void*);   // 0x000000014326E920
int sub_000000014326ECF0(void*, unsigned int, int, int, unsigned int, unsigned char);   // 0x000000014326ECF0
int sub_00000001432706E0(void*, int, unsigned int, void*, void*, void*, unsigned char);   // 0x00000001432706E0
void sub_0000000143279BA0(Object_143279BA0*);   // 0x0000000143279BA0
int sub_000000014327A4A0(void*, void*, void*, int);   // 0x000000014327A4A0
int sub_000000014327B070(void*, void*);   // 0x000000014327B070

// 0x0000000143260AA0
int sub_0000000143260AA0(Object_143260AA0_1* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, Object_143260AA0_2* pArg6, void* pArg7)
{
    int nLocal1 = 0;
    Object_143260AA0 tLocal2;
    switch (pArg1->n42C)
    {
    case 1:
    case 2:
        nLocal1 = sub_000000014326E650(&tLocal2, pArg1, nArg2, pArg7);
        if (nLocal1 == 0)
        {
            nLocal1 = sub_000000014326ECF0(&tLocal2, nArg3, 0, 0, 0, (nArg4 & 0x400000) != 0);
            sub_000000014326E920(&tLocal2);
        }
        break;
    case 3:
        nLocal1 = sub_00000001432706E0(pArg1, nArg2, nArg3, pArg5, pArg6, pArg7, (nArg4 & 0x400000) != 0);
        break;
    default:
        nLocal1 = 2;
    }
    if (nLocal1 == 0 && !(nArg4 & 0x100000) && !(nArg4 & 0x400000) && pArg6->n1A == 7)
    {
        void* pLocal3 = pArg1->p78->p00;
        Object_143279BA0 tLocal4;
        sub_0000000143279BA0(&tLocal4);
        nLocal1 = sub_000000014327A4A0(pLocal3, pArg6, &tLocal4, 1);
        if (nLocal1 != 0)
            sub_000000014327B070(pLocal3, &tLocal4);
        else
        {
            pArg6->n1A = tLocal4.n1A;
            pArg6->n08 = tLocal4.n08;
            pArg6->n18 = tLocal4.n18;
            sub_00000001431FFB40(pArg1->p78, tLocal4.p10);
            pArg1->p78->pF0->n08 |= 1;
        }
    }
    return nLocal1;
}
