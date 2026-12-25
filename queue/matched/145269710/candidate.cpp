// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC2F30;
struct Object_145269710;
struct Object_145269710_1;
struct Object_145269710_2;
struct Object_145269710_3;
struct Object_145269710
{
    Object_145269710_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145269710_1
{
    char _unk0x00[0x30];
    Object_145269710_2* p30;            // 0x30
};
struct Object_145269710_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_145269710_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30

// 0x0000000145269710
void sub_0000000145269710(Object_145269710* pArg1, Object_145269710_3* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30((Object_143CC2F30*)pArg2))
    {
        void* pLocal1 = &pArg1->p00->p30;
        void* pLocal2 = pArg1->p00->p30->p10;
        ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg1->p08, pArg1->p10);
        return;
    }
    void* pLocal3 = &pArg1->p00->p30;
    void* pLocal4 = pArg1->p00->p30->p18;
    void* pLocal5 = sub_0000000143C60060(pArg2->n00, pArg2->n04);
    void* pLocal6 = pArg1->p08;
    ((void (*)(void*, void*, void*, void*))pLocal4)(pLocal3, pLocal6, pLocal5, (void*)"Failed to set server setting");
}
