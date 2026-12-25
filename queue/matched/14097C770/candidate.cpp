// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097C770;
struct Object_14097C770_1;
struct Object_14097C770_2;
struct Object_14097C770_3;
struct Object_14097C770_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097C770_2
{
    void* _unk0x00[3];
};
struct Object_14097C770_1
{
    void* _unk0x00[6];
};
struct Object_14097C770
{
    void* _unk0x00[3];
};

void sub_000000014086BBA0(void*);   // 0x000000014086BBA0
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946400(void*);   // 0x0000000140946400
void* sub_0000000140975520(void*, void*);   // 0x0000000140975520
void* sub_00000001409827E0(void*, void*);   // 0x00000001409827E0
void* sub_00000001409836B0(void*);   // 0x00000001409836B0
void* sub_0000000140983F00(void*);   // 0x0000000140983F00
void sub_0000000140986250(void*, void*, void*, void*, unsigned char);   // 0x0000000140986250
void* sub_0000000140987A70(void*, void*);   // 0x0000000140987A70
void* sub_0000000140989E20(void*, void*);   // 0x0000000140989E20
void* sub_0000000140989E80(void*);   // 0x0000000140989E80
void sub_000000014098AA60(void*);   // 0x000000014098AA60
void sub_000000014099E580(void*, void*);   // 0x000000014099E580
void* sub_00000001409A1C10(void*);   // 0x00000001409A1C10

// 0x000000014097C770
void* sub_000000014097C770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097C770 tLocal1;
    sub_0000000140989E80(&tLocal1);
    Object_14097C770_1 tLocal2;
    Object_14097C770_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)300, sub_0000000140975520(pLocal3, *(void**)sub_0000000140987A70(&pLocal4, &tLocal1)));
    Object_14097C770_2 tLocal5;
    sub_0000000140946400(&tLocal5);
    sub_000000014099E580(&tLocal5, sub_00000001409A1C10(&tLocal1));
    Object_14097C770_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409827E0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983F00(&tLocal1);
    void* pLocal15 = sub_00000001409836B0(&tLocal1);
    void* pLocal16;
    sub_0000000140986250(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989E20(pArg1, &tLocal5);
    sub_000000014086BBA0(&tLocal5);
    sub_000000014098AA60(&tLocal1);
    return pArg1;
}
