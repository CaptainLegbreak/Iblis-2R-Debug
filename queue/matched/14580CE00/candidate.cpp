// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143665B10;
struct Object_14580CE00;
struct Object_14580DC90;
struct Object_14580CE00
{
    void* _unk0x00[2];
};
struct Object_14580DC90
{
    Object_143665B10* p00;                  // 0x00
    char _unk0x08[0x180];
    unsigned char an188[1];                 // 0x188
    char _unk0x189[0xFF];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x7];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void sub_0000000143665B10(Object_143665B10*);   // 0x0000000143665B10
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void sub_000000014580D2B0(void*, void*, void*, void*);   // 0x000000014580D2B0
void sub_000000014580D370(void*, void*, void*, void*);   // 0x000000014580D370
int sub_000000014580D430(void*, double, double, double);   // 0x000000014580D430
int sub_000000014580D4E0(void*, void*, int);   // 0x000000014580D4E0
void sub_000000014580DC90(Object_14580DC90*, int);   // 0x000000014580DC90

// 0x000000014580CE00
void sub_000000014580CE00(Object_14580DC90* pArg1)
{
    sub_0000000143665B10(pArg1->p00);
    pArg1->an188[0] = 0;
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 64, pArg1->n290 ? 0 : 1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x2751, sub_00000001403975D0(&pArg1->n298) ? nullptr : sub_000000014033DC20(&pArg1->n298)));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x271A, pArg1->an188));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x4E2B, (void*)sub_000000014580D370));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x2711, pArg1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x4E6F, (void*)sub_000000014580D2B0));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x272D, pArg1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 52, 1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 68, 10));
    Object_14580CE00 tLocal1;
    void* pLocal2 = sub_0000000140828B00(sub_0000000140E95480(&tLocal1, &pArg1->n288));
    Object_143665B10* pLocal3 = pArg1->p00;
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pLocal3, 13, pLocal2));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 43, 0));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x4E58, (void*)sub_000000014580D430));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x2749, pArg1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x4EB4, (void*)sub_000000014580D4E0));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x27A5, pArg1));
}
