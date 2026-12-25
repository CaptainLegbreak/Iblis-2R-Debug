// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_14397AAB0;
struct Object_14397AAB0_1;
struct Object_14397AAB0_2;
struct Object_14397AAB0_3;
struct Object_14397AAB0_4;
struct Object_14397AAB0_5;
struct Object_14397AAB0_6;
struct Object_14397AAB0_7;
struct Object_14397AAB0
{
    unsigned char n00;                  // 0x00
};
struct Object_14397AAB0_1
{
    void* _unk0x00[5];
};
struct Object_14397AAB0_2
{
    float f00;                          // 0x00
};
struct Object_14397AAB0_3
{
    void* _unk0x00[5];
};
struct Object_14397AAB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14397AAB0_5
{
    void* _unk0x00[5];
};
struct Object_14397AAB0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_14397AAB0_7
{
    long long _unk0x00[5];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_0000000143840870(void*);   // 0x0000000143840870
// iblis: differs the caller takes 8 bytes
void* sub_0000000143840930(void*);   // 0x0000000143840930
bool sub_000000014385F340(void*, void*);   // 0x000000014385F340
void* sub_00000001438625B0();   // 0x00000001438625B0
bool sub_00000001439278E0(void*, void*);   // 0x00000001439278E0
void* sub_0000000143927E40();   // 0x0000000143927E40
void* sub_0000000143942540(void*, void*);   // 0x0000000143942540
void* sub_0000000143942D90(void*, void*);   // 0x0000000143942D90
void* sub_0000000143944960(void*);   // 0x0000000143944960
void* sub_0000000143944AA0(void*);   // 0x0000000143944AA0
bool sub_00000001439810F0(void*, void*);   // 0x00000001439810F0
void sub_0000000143984070(void*);   // 0x0000000143984070
void sub_00000001439846E0(void*, void*);   // 0x00000001439846E0

// 0x000000014397AAB0
unsigned char sub_000000014397AAB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143984070(pArg4);
    unsigned char nLocal1 = 0;
    if (sub_00000001439810F0(sub_0000000143840870(pArg2), &((Object_14397AAB0*)sub_0000000143840870(pArg3))->n00))
    {
        nLocal1 = 1;
        Object_14397AAB0_1 tLocal2;
        String_00000001407529B0(&tLocal2, (void*)"displayWindow");
        sub_00000001439846E0(pArg4, &tLocal2);
        sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    }
    if (((Object_14397AAB0_2*)sub_0000000143840930(pArg2))->f00 != ((Object_14397AAB0_2*)sub_0000000143840930(pArg3))->f00)
    {
        nLocal1 = 1;
        Object_14397AAB0_3 tLocal3;
        String_00000001407529B0(&tLocal3, (void*)"pixelAspectRatio");
        sub_00000001439846E0(pArg4, &tLocal3);
        sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    }
    void* pLocal4 = sub_0000000143942D90(pArg2, sub_0000000143927E40());
    void* pLocal5 = sub_0000000143942D90(pArg3, sub_0000000143927E40());
    if (pLocal5 && ((pLocal4 && sub_00000001439278E0(sub_0000000143944AA0(pLocal4), &((Object_14397AAB0_4*)sub_0000000143944AA0(pLocal5))->n00)) || !pLocal4))
    {
        nLocal1 = 1;
        Object_14397AAB0_5 tLocal6;
        String_00000001407529B0(&tLocal6, sub_0000000143927E40());
        sub_00000001439846E0(pArg4, &tLocal6);
        sub_0000000140886B70((Object_140886B70*)(&tLocal6));
    }
    void* pLocal7 = sub_0000000143942540(pArg2, sub_00000001438625B0());
    void* pLocal8 = sub_0000000143942540(pArg3, sub_00000001438625B0());
    if (pLocal8 && ((pLocal7 && sub_000000014385F340(sub_0000000143944960(pLocal7), &((Object_14397AAB0_6*)sub_0000000143944960(pLocal8))->n00)) || !pLocal7))
    {
        nLocal1 = 1;
        Object_14397AAB0_7 tLocal9;
        String_00000001407529B0(&tLocal9, sub_00000001438625B0());
        sub_00000001439846E0(pArg4, &tLocal9);
        sub_0000000140886B70((Object_140886B70*)(&tLocal9));
    }
    return (unsigned char)nLocal1;
}
