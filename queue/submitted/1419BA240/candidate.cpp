// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BA240;
struct Object_1419BA240_1;
struct Object_1419BA240_2;
struct Object_1419BA240_2
{
    char _unk0x00[0x8];
    Object_1419BA240* p08;                  // 0x08
};
struct Object_1419BA240_1
{
    char _unk0x00[0x20];
    Object_1419BA240* p20;                  // 0x20
};
struct Object_1419BA240
{
    char _unk0x00[0x18];
    Object_1419BA240_1* p18;                // 0x18
};

void* sub_00000001419B1480(void*, void*);   // 0x00000001419B1480
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
void sub_00000001419B4EF0(void*);   // 0x00000001419B4EF0
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
void* sub_00000001419C5000(void*);   // 0x00000001419C5000
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419BA240
void* sub_00000001419BA240(Object_1419BA240_2* pArg1, unsigned char nArg2)
{
    int nLocal1 = nArg2 ? 11 : 10;
    void* pLocal2;
    sub_00000001419B1480(&pLocal2, &nLocal1);
    void* pLocal3 = operator new(32);
    Object_1419BA240* pLocal4 = pLocal3 ? (Object_1419BA240*)sub_00000001419B41A0(pLocal3, 1, 0) : nullptr;
    Object_1419BA240_1* pLocal5 = (Object_1419BA240_1*)sub_00000001419C5000(&pLocal2);
    sub_00000001419C0250(pArg1, pLocal5);
    pLocal5->p20 = pLocal4;
    pLocal4->p18 = pLocal5;
    pArg1->p08 = pLocal4;
    Object_1419BA240_1* pLocal6 = pLocal5;
    sub_00000001419B4EF0(&pLocal2);
    return pLocal6;
}
