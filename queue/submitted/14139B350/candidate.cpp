// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139B350;
struct Object_14139B350_1;
struct Object_14139B350_2;
struct Object_14139B350_3;
struct UNIT;
struct Object_14139B350_3
{
    void* _unk0x00[2];
};
struct Object_14139B350_2
{
    void* _unk0x00[2];
};
struct Object_14139B350_1
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_14139B350
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_000000014114E4D0(void*, void*, void*, void*);   // 0x000000014114E4D0
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50

// 0x000000014139B350
void sub_000000014139B350(Object_14139B350_1* pArg1, int nArg2, Object_14139B350* pArg3)
{
    UNIT* pLocal1 = pArg3->p08;
    if (pLocal1 && UnitGetType(pLocal1) == 3 && sub_0000000140AF4A70(pLocal1))
    {
        void* pLocal2 = pArg1->p00;
        Object_14139B350_2 tLocal3;
        sub_000000014113DD30(pLocal2, &tLocal3, pLocal1, 1, 0);
        void* pLocal4 = pArg1->p00;
        void* pLocal5 = *pArg1->p08;
        Object_14139B350_3 tLocal6;
        Object_14139B350_3* pLocal7 = &tLocal6;
        void* pLocal8 = sub_0000000141199A50(pLocal7, &tLocal3, nullptr);
        sub_000000014114E4D0(pLocal4, pLocal8, pLocal5, pLocal1);
        sub_0000000140679190(&tLocal3);
    }
}
