// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141975770;
struct Object_141975770_1;
struct Object_141975770_2;
struct Object_141975770
{
    void* _unk0x00[2];
};
struct Object_141975770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_141975770_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001416F9940(void*, void*);   // 0x00000001416F9940
void sub_00000001416FA180(void*);   // 0x00000001416FA180
void sub_0000000141977A90(void*);   // 0x0000000141977A90
void* sub_00000001419791E0(void*, void*);   // 0x00000001419791E0
void sub_0000000141979680(void*, void*);   // 0x0000000141979680
void sub_0000000143796870(void*);   // 0x0000000143796870

// 0x0000000141975770
void sub_0000000141975770(Object_141975770_1* pArg1, Object_141975770_2* pArg2, int nArg3)
{
    Object_141975770 tLocal1;
    sub_00000001416F9940(&tLocal1, &pArg1->n10);
    void* pLocal2 = &pArg1->n18;
    void* pLocal3 = sub_00000001419791E0(pLocal2, (void*)(long long)nArg3);
    sub_0000000141979680(pLocal3, pArg2);
    sub_0000000141977A90(&pArg2->n28);
    sub_00000001416FA180(&tLocal1);
    sub_0000000143796870(&pArg1->n00);
}
