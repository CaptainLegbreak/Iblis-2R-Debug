// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14154ACD0;
struct Object_14154EC70;
struct Object_14154EC70_1;
struct Object_14154EC70_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14154EC70
{
    void* _unk0x00[3];
};

extern char g_0000000145F6A728[];   // 0x0000000145F6A728
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_0000000141547720(void*, void*);   // 0x0000000141547720
void* sub_000000014154A470(void*);   // 0x000000014154A470
void* sub_000000014154ACD0(Object_14154ACD0*);   // 0x000000014154ACD0
bool sub_000000014154C960(void*, void*, void*);   // 0x000000014154C960
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_000000014154FC10(void*, void*, void*);   // 0x000000014154FC10

// 0x000000014154EC70
void sub_000000014154EC70(Object_14154EC70_1* pArg1, void* pArg2, int nArg3)
{
    Object_14154EC70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F6A728, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(&pArg1->n00));
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    void* pLocal4 = sub_000000014154ACD0((Object_14154ACD0*)sub_000000014149D1E0());
    void* pLocal5 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal6;
    sub_000000014154FC10(pLocal4, &pLocal6, pLocal5);
    if (sub_0000000141547720(&pLocal6, nullptr))
    {
        sub_00000001412C77A0(&pLocal6);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (nArg3 == 3)
    {
        unsigned char nLocal7 = 2;
        unsigned char nLocal8 = 3;
        void* pLocal9 = sub_000000014154A470(&pLocal6);
        if (sub_00000001411194F0(pLocal9, 2, 3))
        {
            void* pLocal10 = sub_000000014154A470(&pLocal6);
            void* pLocal11 = sub_000000014033DC20(&pArg1->n00);
            sub_000000014154C960(pLocal10, pLocal11, pArg2);
        }
    }
    else
        sub_000000014154FB30(sub_000000014154A470(&pLocal6));
    sub_00000001412C77A0(&pLocal6);
    sub_000000014033AAB0(&tLocal1);
}
