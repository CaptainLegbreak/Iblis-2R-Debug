// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_1403C3A70;
struct Object_1408C2CC0;
struct Object_1408C2D20;
struct UNIT;
struct Object_143EF1D50;
struct Object_143EF1D50_1;
struct Object_143EF1D50_2;
struct Object_143EF1D50_3;
struct Object_143EF1D50_4;
struct Object_143EF1D50_5;
struct Object_143EF1D50_6;
struct Object_143EF1D50_5;
struct Object_143EF1D50_5;
struct Object_143EF1D50_9;
struct Object_143EF1D50_10;
struct Object_143EF1D50
{
    char _unk0x00[0x558];
    E8 n558;                            // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
    char _unk0x588[0x80];
    unsigned char n608;                 // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                 // 0x930
};
struct Object_143EF1D50_1
{
    void* _unk0x00[5];
};
struct Object_143EF1D50_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143EF1D50_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143EF1D50_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143EF1D50_5
{
    void* _unk0x00[2];
};
struct Object_143EF1D50_6
{
    Object_143EF1D50_6() = default; Object_143EF1D50_6(int);
    int _unk0x00[3];
};
struct Object_143EF1D50_9
{
    void* _unk0x00[5];
};
struct Object_143EF1D50_10
{
    long long _unk0x00[5];
};
struct Interface_143EF1D50
{
    virtual void vf0();
    virtual void vf1();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140385140(void*, void*, void*);   // 0x0000000140385140
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
void* Format(void*, void*, ...);   // 0x00000001404109E0
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_00000001408C2CC0(Object_1408C2CC0*, void*);   // 0x00000001408C2CC0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void* sub_0000000143EF2B60(void*, void*, void*);   // 0x0000000143EF2B60
void* sub_0000000143EF32D0(void*, void*);   // 0x0000000143EF32D0

struct Frame_143EF1D50_1
{
    unsigned char nLocal16;
    Object_143EF1D50_3 tLocal10;
    char _unk2[1];
    unsigned char nLocal8;
    int nLocal5;
    Object_143EF1D50_2* pLocal1;
    void* pLocal3;
    void* pLocal2;
    void* pLocal9;
    void* pLocal7;
    void* pLocal6;
    void* pLocal15;
    void* pLocal18;
    Object_143EF1D50_5 tLocal12;
    char _unk13[8];
    Object_143EF1D50_5 tLocal13;
    Object_143EF1D50_6 tLocal11;
    Object_143EF1D50_9 tLocal14;
    Object_143EF1D50_1 tLocal4;
};

// 0x0000000143EF1D50
void sub_0000000143EF1D50(Object_143EF1D50* pArg1)
{
    Frame_143EF1D50_1 tFrame1;
    if (pArg1->p580 && pArg1->n558 != (E8)2)
    {
        tFrame1.pLocal1 = (Object_143EF1D50_2*)sub_000000014039CEC0(sub_0000000140367E00());
        if (tFrame1.pLocal1)
        {
            tFrame1.pLocal2 = &pArg1->n608;
            tFrame1.pLocal3 = pArg1->p580;
            Format(tFrame1.pLocal2, (void*)"%s", c_str(sub_00000001408C2CC0((Object_1408C2CC0*)tFrame1.pLocal3, &tFrame1.tLocal4)));
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal4));
            tFrame1.nLocal5 = tFrame1.pLocal1->n04;
            tFrame1.pLocal6 = &pArg1->n608;
            tFrame1.pLocal7 = Allocator_143E5C680(&tFrame1.nLocal8);
            tFrame1.pLocal9 = &pArg1->n930;
            tFrame1.tLocal10.n00 = ((Object_143EF1D50_4*)sub_0000000143EF32D0(tFrame1.pLocal9, &tFrame1.nLocal5))->n00;
            tFrame1.tLocal12 = *(Object_143EF1D50_5*)sub_0000000140385140(&tFrame1.tLocal11, &tFrame1.tLocal10, (char*)(&tFrame1.tLocal10) + 1);
            tFrame1.tLocal13 = tFrame1.tLocal12;
            sub_0000000143EF2B60(&tFrame1.tLocal14, &tFrame1.tLocal13, tFrame1.pLocal7);
            sub_00000001403C3A70(tFrame1.pLocal6, (char*)sub_000000014033EFC0(&pArg1->n608) - 1, (void*)1, (Object_1403C3A70*)(&tFrame1.tLocal14));
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal14));
            tFrame1.pLocal15 = pArg1->p580;
            Object_143EF1D50_10 tLocal17;
            tFrame1.nLocal16 = (unsigned char)sub_00000001406085D0(&pArg1->n608, c_str(sub_00000001408C2CC0((Object_1408C2CC0*)tFrame1.pLocal15, &tLocal17)));
            FreeBuffer(*(Buffer*)(&tLocal17));
            if (tFrame1.nLocal16)
            {
                tFrame1.pLocal18 = pArg1->p580;
                sub_00000001408C2D20((Object_1408C2D20*)tFrame1.pLocal18, &pArg1->n608);
                ((Interface_143EF1D50*)pArg1->p580)->vf1();
            }
        }
    }
}
