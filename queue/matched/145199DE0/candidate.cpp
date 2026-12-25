// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145199DE0;
struct Object_145199DE0_1;
struct Object_145199DE0_10;
struct Object_145199DE0_11;
struct Object_145199DE0_2;
struct Object_145199DE0_3;
struct Object_145199DE0_4;
struct Object_145199DE0_5;
struct Object_145199DE0_6;
struct Object_145199DE0_7;
struct Object_145199DE0_8;
struct Object_145199DE0_9;
struct Stream_1413147B0;
struct Object_145199DE0_11
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_145199DE0_10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_145199DE0_9
{
    void* _unk0x00[2];
};
struct Object_145199DE0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145199DE0_7
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145199DE0_6
{
    void* _unk0x00[2];
};
struct Object_145199DE0_5
{
    void* _unk0x00[2];
};
struct Object_145199DE0_4
{
    void* _unk0x00[3];
};
struct Object_145199DE0_3
{
    void* _unk0x00[3];
};
struct Object_145199DE0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_145199DE0_1
{
    Object_145199DE0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};
struct Object_145199DE0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void* sub_000000014518EB20(void*, void*, void*);   // 0x000000014518EB20
void* sub_000000014518EFB0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014518EFB0
void sub_0000000145193430(void*);   // 0x0000000145193430
void sub_0000000145193570(void*);   // 0x0000000145193570
void* sub_00000001451943B0(void*, void*);   // 0x00000001451943B0
bool sub_00000001451946D0(void*, void*);   // 0x00000001451946D0
void* sub_0000000145194A60(void*, void*);   // 0x0000000145194A60
void* sub_0000000145194BC0(void*, void*);   // 0x0000000145194BC0
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195340(void*);   // 0x0000000145195340
void* sub_0000000145195360(void*);   // 0x0000000145195360
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_0000000145195460(void*);   // 0x0000000145195460
void* sub_0000000145195510(void*);   // 0x0000000145195510
void sub_000000014519A880(void*, void*);   // 0x000000014519A880
void* sub_000000014519DF10(void*, void*);   // 0x000000014519DF10
void* sub_00000001451A04C0(void*, void*, void*);   // 0x00000001451A04C0
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x0000000145199DE0
bool sub_0000000145199DE0(Object_145199DE0_1* pArg1)
{
    if (sub_0000000145195220(&pArg1->p00->n148))
        sub_00000001450DFCE0(&((Object_145199DE0_2*)sub_0000000145195380(&pArg1->p00->n148))->n60);
    void* pLocal1 = &pArg1->p00->n178;
    void* pLocal2 = sub_0000000145195340(&pArg1->n68);
    Object_145199DE0_3 tLocal3;
    sub_00000001451A04C0(pLocal1, &tLocal3, pLocal2);
    void* pLocal4 = &pArg1->p00->n178;
    Object_145199DE0_4 tLocal5;
    if (sub_00000001451946D0(&tLocal3, sub_000000014519DF10(pLocal4, &tLocal5)))
    {
        Object_145199DE0_5 tLocal6;
        sub_000000014518EB20(&tLocal6, pArg1->p00, &pArg1->n58);
        Stream_1413147B0* pLocal7 = (Stream_1413147B0*)sub_0000000145195360(&tLocal6);
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"Not Found", (unsigned long long)sub_0000000140335370(&nLocal9));
        sub_0000000145183F50(pLocal7, &tLocal8, 404);
        FreeBuffer(tLocal8);
        bool bLocal10 = false;
        sub_0000000145193430(&tLocal6);
        return bLocal10;
    }
    void* pLocal11 = &pArg1->n58;
    Object_145199DE0_6 tLocal12;
    sub_00000001451A0BC0(pLocal11, &tLocal12);
    if (!sub_0000000145195260(&tLocal12))
    {
        bool bLocal13 = false;
        sub_000000014517B5E0(&tLocal12);
        return bLocal13;
    }
    sub_000000014519A880(pArg1, &tLocal12);
    void* pLocal14 = &((Object_145199DE0_7*)sub_0000000145195460(&tLocal3))->n50;
    void* pLocal15 = sub_0000000145195510(&pArg1->n68);
    void* pLocal16 = &((Object_145199DE0_8*)sub_0000000145195460(&tLocal3))->n28;
    Object_145199DE0* pLocal17 = pArg1->p00;
    Object_145199DE0_9 tLocal18;
    sub_000000014518EFB0(&tLocal18, pLocal17, &pArg1->n08, &pArg1->n30, pLocal16, &pArg1->n58, pLocal15, pLocal14);
    void* pLocal19 = &pArg1->p00->n158;
    void* pLocal20 = &((Object_145199DE0_10*)sub_0000000145194A60(pLocal19, &pArg1->n08))->n20;
    sub_00000001451943B0(&((Object_145199DE0_11*)sub_0000000145194BC0(pLocal20, &pArg1->n30))->n30, &tLocal18);
    bool bLocal21 = true;
    sub_0000000145193570(&tLocal18);
    sub_000000014517B5E0(&tLocal12);
    return bLocal21;
}
