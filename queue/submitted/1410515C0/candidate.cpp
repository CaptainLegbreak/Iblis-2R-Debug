// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410515C0;
struct Object_1410515C0_1;
struct Object_1410515C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1410515C0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410475C0(void*, void*);   // 0x00000001410475C0
void* sub_00000001410475E0(void*, void*);   // 0x00000001410475E0
bool sub_0000000141049440(void*, void*);   // 0x0000000141049440
void* sub_000000014105AA90(void*);   // 0x000000014105AA90
void* sub_0000000141062940(void*, void*);   // 0x0000000141062940
void* sub_000000014106B550(void*);   // 0x000000014106B550
void* sub_000000014106B740(void*);   // 0x000000014106B740
void* sub_0000000141074080(void*, void*);   // 0x0000000141074080
void* sub_0000000141075A10(void*, void*, void*, void*);   // 0x0000000141075A10
void* sub_0000000141076470(void*, void*, void*, void*);   // 0x0000000141076470
void* sub_00000001410772A0(void*, void*);   // 0x00000001410772A0

// 0x00000001410515C0
void sub_00000001410515C0(Object_1410515C0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001410475C0(&nLocal2, sub_0000000141074080(pArg1, &nLocal1));
    for (; sub_0000000141049440(&pArg2, &pArg3); sub_000000014106B740(&pArg2))
    {
        void* pLocal3;
        sub_0000000141062940(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014105AA90(sub_000000014106B550(&pArg2));
        void* pLocal5 = pLocal3;
        Object_1410515C0_1 tLocal6;
        sub_0000000141076470(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001410772A0(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)176, pLocal7);
            void* pLocal9 = sub_000000014106B550(&pArg2);
            sub_00000001410475E0(pLocal8, pLocal9);
            sub_0000000141075A10(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
