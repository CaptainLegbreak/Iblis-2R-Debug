// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE2F0;
struct Object_1437AE2F0_1;
struct Object_1437AE2F0_2;
struct Object_1437AE2F0_3;
struct Object_1437AE2F0_4;
struct Object_1437AE2F0_4
{
    char _unk0x00[0x310];
};
struct Object_1437AE2F0_3
{
    char _unk0x00[0x18];
};
struct Object_1437AE2F0_2
{
    char _unk0x00[0x18];
};
struct Object_1437AE2F0_1
{
    char _unk0x00[0x30C];
    unsigned char an30C[1];                 // 0x30C
    char _unk0x30D[0x30B];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x7];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x27];
    void* p648;                             // 0x648
};
struct Object_1437AE2F0
{
    Object_1437AE2F0_1* p00;                // 0x00
    bool b08;                               // 0x08
    bool b09;                               // 0x09
    bool b0A;                               // 0x0A
    char _unk0x0B[0x1];
    int n0C;                                // 0x0C
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void* sub_0000000142B129F0(void*, void*);   // 0x0000000142B129F0
int sub_0000000142F387F0(void*);   // 0x0000000142F387F0
bool sub_000000014378E300(char*);   // 0x000000014378E300
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
bool sub_00000001437AEDD0(void*);   // 0x00000001437AEDD0
void* sub_00000001437AF4F0(void*);   // 0x00000001437AF4F0
void* sub_00000001437AF5C0(void*, void*);   // 0x00000001437AF5C0
void* sub_00000001437AF610(void*, void*, void*);   // 0x00000001437AF610
void sub_00000001437AF7E0(void*);   // 0x00000001437AF7E0
void* sub_00000001437AF870(void*, void*);   // 0x00000001437AF870
void sub_00000001437AFA20(void*);   // 0x00000001437AFA20

// 0x00000001437AE2F0
bool sub_00000001437AE2F0(Object_1437AE2F0_1** pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1437AE2F0 tLocal1;
    tLocal1.p00 = (Object_1437AE2F0_1*)sub_00000001437AF4F0(pArg2);
    Object_1437AE2F0_2 tLocal2;
    Object_1437AE2F0_3 tLocal3;
    sub_00000001437AF5C0(&tLocal3, sub_00000001437AF610(&tLocal2, pArg2, &tLocal1));
    if (sub_000000014378E300((char*)pArg3))
        sub_00000001419B0520(tLocal1.p00, pArg3);
    else
    {
        Object_1437AE2F0_4 tLocal4;
        tLocal1.n0C = sub_0000000142F387F0(&tLocal4);
        sub_0000000140940CE0(tLocal1.p00, &tLocal4, pArg3);
    }
    if (sub_00000001437906D0(tLocal1.p00))
    {
        sub_0000000142B129F0(tLocal1.p00->an30C, tLocal1.p00);
        sub_00000001419B0410(tLocal1.p00, tLocal1.p00);
        tLocal1.p00->n618 = 0;
    }
    else if (sub_00000001437975D0(tLocal1.p00))
    {
        tLocal1.p00->an30C[0] = 0;
        tLocal1.p00->n618 = nArg4;
    }
    else
    {
        tLocal1.b08 = false;
        sub_00000001437AF7E0(&tLocal3);
        return tLocal1.b08;
    }
    tLocal1.p00->p648 = pArg2;
    sub_00000001437AF870(&tLocal1.p00->n620, nullptr);
    if (!sub_00000001437AEDD0(tLocal1.p00))
    {
        tLocal1.b09 = false;
        sub_00000001437AF7E0(&tLocal3);
        return tLocal1.b09;
    }
    *pArg1 = tLocal1.p00;
    sub_00000001437AFA20(&tLocal3);
    tLocal1.b0A = true;
    sub_00000001437AF7E0(&tLocal3);
    return tLocal1.b0A;
}
