// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419998D0;
struct Object_1419D3540;
struct Object_1419D15C0;
struct Object_1419D15C0_1;
struct Object_1419D15C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1419D15C0_1
{
    void* _unk0x00[2];
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void sub_00000001419D22C0(void*, void*);   // 0x00000001419D22C0
void* sub_00000001419D2720(void*, void*);   // 0x00000001419D2720
void sub_00000001419D2E90(void*);   // 0x00000001419D2E90
void sub_00000001419D3040(void*);   // 0x00000001419D3040
unsigned char sub_00000001419D3540(Object_1419D3540*, Object_1419998D0*);   // 0x00000001419D3540

// 0x00000001419D15C0
bool sub_00000001419D15C0(Object_1419D15C0* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    void* pLocal2;
    Object_1419D15C0_1 tLocal1;
    sub_00000001419D22C0(&tLocal1, sub_00000001419D2720(&pLocal2, pArg1));
    unsigned char nLocal3 = sub_00000001419D3540((Object_1419D3540*)pArg2, (Object_1419998D0*)pArg1->p10);
    sub_00000001419D3040(&tLocal1);
    sub_00000001419D2E90(pArg2);
    return *(bool*)&nLocal3;
}
