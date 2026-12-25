// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B1E40;
struct Object_1417D0530;
struct Object_1417D0530_1;
struct Object_1417D0530_2;
struct Object_1417D0530_3;
struct Object_1417D0530_4;
struct Object_1417D0530_5;
struct Object_1417D0530_6;
struct Object_1417D0530_6
{
    void* _unk0x00[3];
};
struct Object_1417D0530_5
{
    void* _unk0x00[38];
};
struct Object_1417D0530_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417D0530_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417D0530_2
{
    void* _unk0x00[8];
};
struct Object_1417D0530_1
{
    char _unk0x00[0x40];
};
struct Object_1417D0530
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B1E40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x167];
    Object_1417D0530_1 t170;                // 0x170
    char _unk0x1B0[0xB8];
    unsigned char n268;                     // 0x268
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001417B1D60(unsigned char*, void*);   // 0x00000001417B1D60
void sub_00000001417B1E40(Object_1417B1E40*, void*);   // 0x00000001417B1E40
void* sub_00000001417D0FF0(void*, void*);   // 0x00000001417D0FF0
void* sub_00000001417D2560(void*, int, void*, void*);   // 0x00000001417D2560
void* sub_0000000142B1DB80(void*, void*, int, unsigned char);   // 0x0000000142B1DB80

// 0x00000001417D0530
void sub_00000001417D0530(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_1417B1E40* pLocal3 = (Object_1417B1E40*)sub_00000001417D2560(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"attachmentTransform");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        void* pLocal6;
        void* pLocal7 = &pLocal6;
        void* pLocal8 = &((Object_1417D0530*)sub_00000001403574B0(&pLocal4))->n10;
        Object_1417D0530_1 tLocal9;
        Object_1417D0530_2 tLocal10;
        tLocal9 = *(Object_1417D0530_1*)sub_00000001417D0FF0(&tLocal10, sub_00000001410370F0(pLocal8, pLocal7));
        pLocal3->t170 = tLocal9;
    }
    void* pLocal11;
    sub_0000000141037060(pArg4, &pLocal11, (void*)"part");
    void* pLocal12;
    if (sub_0000000140357020(&pLocal11, *(void**)sub_00000001410371E0(pArg4, &pLocal12)))
        sub_00000001417B1D60((unsigned char*)pLocal3, sub_000000014035E1B0(&((Object_1417D0530_3*)sub_00000001403574B0(&pLocal11))->n10));
    void* pLocal13;
    sub_0000000141037060(pArg4, &pLocal13, (void*)"variant");
    void* pLocal14;
    if (sub_0000000140357020(&pLocal13, *(void**)sub_00000001410371E0(pArg4, &pLocal14)))
        sub_00000001417B1E40(pLocal3, sub_000000014035E1B0(&((Object_1417D0530_4*)sub_00000001403574B0(&pLocal13))->n10));
    if (!sub_00000001403975D0(&pLocal3->n08))
    {
        Object_1417D0530_5 tLocal15;
        Object_1417D0530_5* pLocal16 = &tLocal15;
        Object_1417D0530_6 tLocal17;
        sub_0000000141068610(&pLocal3->n268, sub_0000000142B1DB80(&tLocal17, sub_0000000140B45650(pLocal16, &pLocal3->n08), 1, 4));
        sub_0000000141066C60(&tLocal17);
    }
    sub_0000000141035170(pArg4);
}
