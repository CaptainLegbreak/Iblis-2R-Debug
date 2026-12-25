// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D29C0;
struct Object_1457DEE80;
struct Object_1457DF650;
struct Object_1457E0230_This;
struct Object_1457E0230_This
{
    void* sub_00000001457E0230(void*);   // 0x00000001457E0230
    char _unk0x00[0x8];
};
struct Object_1457DEE80
{
    char _unk0x00[0x30];
};
struct Object_1457DF650
{
    char _unk0x00[0x80];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000145156A90(void*);   // 0x0000000145156A90
void sub_00000001451577D0(void*);   // 0x00000001451577D0
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void* sub_00000001457D29C0(Object_1457D29C0*, void*);   // 0x00000001457D29C0
void* sub_00000001457DF650(Object_1457DF650*, void*, void*, int);   // 0x00000001457DF650
bool sub_00000001457DFC90(void*, void*);   // 0x00000001457DFC90
void* sub_00000001457DFCE0(void*, void*);   // 0x00000001457DFCE0
void* sub_00000001457DFDF0(void*);   // 0x00000001457DFDF0
void* sub_00000001457DFF20(void*);   // 0x00000001457DFF20
int sub_00000001457E0030(void*);   // 0x00000001457E0030
void* sub_00000001457E00A0(void*, void*);   // 0x00000001457E00A0
void* sub_00000001457E0310(void*);   // 0x00000001457E0310
void* sub_00000001457E0380(void*);   // 0x00000001457E0380
void* sub_00000001457E03C0(void*);   // 0x00000001457E03C0
void* sub_00000001457E0420(void*);   // 0x00000001457E0420

// 0x00000001457DEE80
void* sub_00000001457DEE80(void* pArg1, void* pArg2)
{
    Object_1457DEE80 tLocal1;
    sub_0000000145156A90(&tLocal1);
    void* pLocal2 = sub_00000001457E03C0(pArg2);
    void* pLocal3;
    sub_00000001457E00A0(pLocal2, &pLocal3);
    void* pLocal4;
    for (; sub_00000001457DFC90(&pLocal3, ((Object_1457E0230_This*)sub_00000001457E03C0(pArg2))->sub_00000001457E0230(&pLocal4)); sub_00000001457DFF20(&pLocal3))
    {
        void* pLocal5 = sub_00000001457E0420(sub_00000001457DFDF0(&pLocal3));
        Erase(sub_00000001457DFCE0(&tLocal1, sub_00000001457E0380(sub_00000001457DFDF0(&pLocal3))), pLocal5);
    }
    int nLocal6 = sub_00000001457E0030(pArg2);
    void* pLocal7 = sub_000000014033DC20(sub_00000001457E0310(pArg2));
    Object_1457DF650 tLocal8;
    Object_1457D29C0* pLocal9 = (Object_1457D29C0*)sub_00000001457DF650(&tLocal8, &pLocal7, &tLocal1, nLocal6);
    sub_00000001457D29C0(pLocal9, pArg1);
    sub_0000000145157EA0(&tLocal8);
    sub_00000001451577D0(&tLocal1);
    return pArg1;
}
