// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145A435C0;
struct Object_14529F730;
struct Object_14529F730_1;
struct Object_14529F730_2;
struct Object_14529F730_3;
struct Object_14529F730_4;
struct Object_14529F730_5;
struct Object_14529F730_6;
struct Object_14529F730
{
    char _unk0x00[0x20];
    Object_14529F730_2* p20;            // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                  // 0x58
};
struct Object_14529F730_1
{
    Object_14529F730* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_14529F730_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_14529F730_3
{
    void* _unk0x00[3];
};
struct Object_14529F730_4
{
    void* _unk0x00[3];
};
struct Object_14529F730_5
{
    void* _unk0x00[4];
};
struct Object_14529F730_6
{
    void* _unk0x00[4];
};

void* sub_00000001419EE620(void*);   // 0x00000001419EE620
void sub_00000001419EE9E0(void*);   // 0x00000001419EE9E0
void sub_00000001419F3160(void*, void*);   // 0x00000001419F3160
void* sub_00000001419F34A0(void*);   // 0x00000001419F34A0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_000000014529E880(void*);   // 0x000000014529E880
bool sub_000000014529E960(void*, void*);   // 0x000000014529E960
void* sub_000000014529E9D0(void*);   // 0x000000014529E9D0
void sub_000000014529EAA0(void*);   // 0x000000014529EAA0
void* sub_00000001452A4310(void*);   // 0x00000001452A4310
void* sub_0000000145A42040(void*, void*);   // 0x0000000145A42040
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A42C00(void*);   // 0x0000000145A42C00
bool sub_0000000145A435C0(Object_145A435C0*);   // 0x0000000145A435C0
bool sub_0000000145A43600(void*);   // 0x0000000145A43600
void* sub_0000000145A44390(void*, void*);   // 0x0000000145A44390
void sub_0000000145A45040(void*, void*);   // 0x0000000145A45040
void sub_0000000145A45100(void*, void*);   // 0x0000000145A45100

// 0x000000014529F730
void sub_000000014529F730(Object_14529F730_1* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00->n58 = 0;
    if (pArg2)
    {
        void* pLocal1 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal1, pArg1->p08, pArg2, (void*)"[INTERNAL] Failed agent request");
        return;
    }
    Object_14529F730_3 tLocal2;
    sub_0000000145A42040(&tLocal2, sub_0000000145A44390(pArg3, (void*)"display_locales"));
    if (!sub_0000000145A43600(&tLocal2))
    {
        void* pLocal3 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal3, pArg1->p08, sub_0000000143C60060(10, 9), (void*)"[INTERNAL] Invalid JSON format");
        sub_0000000145A42340(&tLocal2);
        return;
    }
    Object_14529F730_4 tLocal4;
    sub_00000001419EE620(&tLocal4);
    void* pLocal5 = &tLocal2;
    Object_14529F730_5 tLocal6;
    sub_0000000145A45040(pLocal5, &tLocal6);
    Object_14529F730_6 tLocal7;
    sub_0000000145A45100(pLocal5, &tLocal7);
    for (; sub_000000014529E960(&tLocal6, &tLocal7); sub_000000014529EAA0(&tLocal6))
    {
        void* pLocal8 = sub_000000014529E9D0(&tLocal6);
        if (!sub_0000000145A435C0((Object_145A435C0*)pLocal8))
        {
            void* pLocal9 = &pArg1->p00->p20;
            ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal9, pArg1->p08, sub_0000000143C60060(10, 9), (void*)"[INTERNAL] Invalid JSON format");
            sub_000000014529E880(&tLocal7);
            sub_000000014529E880(&tLocal6);
            sub_00000001419EE9E0(&tLocal4);
            sub_0000000145A42340(&tLocal2);
            return;
        }
        void* pLocal10 = sub_0000000145A42C00(pLocal8);
        sub_00000001419F3160(&tLocal4, &pLocal10);
    }
    sub_000000014529E880(&tLocal7);
    sub_000000014529E880(&tLocal6);
    void* pLocal11 = &pArg1->p00->p20;
    ((void (*)(void*, void*, void*, int))pArg1->p00->p20->p18)(pLocal11, pArg1->p08, sub_00000001452A4310(&tLocal4), (int)(long long)sub_00000001419F34A0(&tLocal4));
    sub_00000001419EE9E0(&tLocal4);
    sub_0000000145A42340(&tLocal2);
}
