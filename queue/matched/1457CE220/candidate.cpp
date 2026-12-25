// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CE220;
struct Object_1457CE220_1;
struct Object_1457CE220_1
{
    void* p00;                              // 0x00
    Object_1457CE220* p08;                  // 0x08
};
struct Object_1457CE220
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_00000001457CDC30(void*, void*, void*, void*, void*);   // 0x00000001457CDC30
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457CE1F0(void*);   // 0x00000001457CE1F0
void* sub_00000001457CE200(void*);   // 0x00000001457CE200
void* sub_00000001457CE210(void*);   // 0x00000001457CE210
void* sub_00000001457CF520(void*, void*);   // 0x00000001457CF520
void* sub_00000001457CF590(void*);   // 0x00000001457CF590
void sub_00000001457CFC30(void*);   // 0x00000001457CFC30
void sub_00000001457D1480(void*, void*);   // 0x00000001457D1480

// 0x00000001457CE220
void* sub_00000001457CE220(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(192);
    Object_1457CE220* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457CE210(pArg5);
        void* pLocal4 = sub_00000001457CE1F0(pArg4);
        void* pLocal5 = sub_0000000145781DA0(pArg3);
        void* pLocal6 = sub_00000001457CE200(pArg2);
        pLocal2 = (Object_1457CE220*)sub_00000001457CDC30(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457CE220* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1457CE220_1 tLocal9;
    sub_00000001457CF590(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001457D1480(&tLocal9, pLocal8);
    sub_00000001457CF520(pArg1, &tLocal9);
    sub_00000001457CFC30(&tLocal9);
    return pArg1;
}
