// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_1450E9DA0;
struct Object_1450E9DA0_1;
struct Object_1450E9DA0_2;
struct Object_1450F1110;
struct Object_1450E9DA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x3];
    int nAC;                                // 0xAC
    char _unk0xB0[0x78];
    unsigned char n128;                     // 0x128
};
struct Object_1450E9DA0_1
{
    char _unk0x00[0xA0];
};
struct Object_1450E9DA0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014504E6B0(void*, void*);   // 0x000000014504E6B0
// iblis: differs its verified types are not declared in this unit
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void* sub_0000000145057910(void*, void*);   // 0x0000000145057910
void* sub_000000014506F570(void*, void*);   // 0x000000014506F570
void* sub_000000014506F6D0(void*, void*);   // 0x000000014506F6D0
void sub_00000001450F1110(Object_1450F1110*, void*, unsigned char, unsigned char);   // 0x00000001450F1110
void* sub_00000001452F5750(void*, int);   // 0x00000001452F5750

// 0x00000001450E9DA0
void sub_00000001450E9DA0(void** pArg1, Object_1450E9DA0_2* pArg2)
{
    Object_1450E9DA0 tLocal1;
    Object_1450E9DA0* pLocal2 = &tLocal1;
    Object_1450E9DA0_1 tLocal3;
    sub_000000014504E6B0(&tLocal3, sub_0000000145007520(pLocal2, *pArg1));
    Object_140A26150 tLocal4;
    sub_0000000140A18E40(&tLocal4, 16, 1);
    Object_140A26150 tLocal5;
    sub_0000000140A18E40(&tLocal5, 16, 1);
    Object_1450F1110* pLocal6 = (Object_1450F1110*)(&pArg2->n128);
    sub_00000001450F1110(pLocal6, &tLocal4, 0, 1);
    Object_1450F1110* pLocal7 = (Object_1450F1110*)(&pArg2->n128);
    sub_00000001450F1110(pLocal7, &tLocal5, 0, 0);
    sub_000000014504FD80(&tLocal3, &pArg2->n08);
    sub_000000014504E780(&tLocal3);
    Buffer tLocal8;
    sub_000000014504FD80(&tLocal3, sub_0000000140A26150(&tLocal5, &tLocal8));
    FreeBuffer(tLocal8);
    sub_000000014504E780(&tLocal3);
    Buffer tLocal9;
    sub_000000014504FD80(&tLocal3, sub_0000000140A26150(&tLocal4, &tLocal9));
    FreeBuffer(tLocal9);
    sub_000000014504E780(&tLocal3);
    sub_000000014504FD80(&tLocal3, &pArg2->n58);
    sub_000000014504E780(&tLocal3);
    Buffer tLocal10;
    sub_000000014504FD80(&tLocal3, sub_0000000145057910(&tLocal10, &pArg2->nA8));
    FreeBuffer(tLocal10);
    sub_000000014504E780(&tLocal3);
    if (pArg2->nAC == 0)
    {
        sub_000000014506F570(&tLocal3, gszEmptyAssertText);
        sub_000000014504E780(&tLocal3);
    }
    else
    {
        void* pLocal11;
        sub_000000014506F6D0(&tLocal3, sub_00000001452F5750(&pLocal11, pArg2->nAC));
        sub_000000014504E780(&tLocal3);
    }
    sub_000000014504FD80(&tLocal3, &pArg2->n30);
    sub_000000014504E780(&tLocal3);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal5));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal4));
    sub_000000014504E720(&tLocal3);
}
