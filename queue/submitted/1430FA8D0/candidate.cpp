// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ClutterSystem;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430F5F30;
struct Object_1430FA4A0_2;
struct Object_1430FA8D0;
struct Object_1430FA8D0_1;
struct Object_1430FA8D0_2;
struct Object_1430FA8D0_3;
struct sub_0000000142EF6520_Object;
struct Object_1430FA8D0_3
{
    char _unk0x00[0xF8];
    void* pF8;                              // 0xF8
};
struct Object_1430FA8D0_2
{
    char _unk0x00[0xF8];
    void* pF8;                              // 0xF8
};
struct Object_1430FA8D0_1
{
    char _unk0x00[0xF8];
    void* pF8;                              // 0xF8
};
struct Object_1430FA8D0
{
    char _unk0x00[0xF8];
    void* pF8;                              // 0xF8
};
struct ClutterSystem
{
    void RenderModels(void*, void*);   // 0x0000000143141370
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
};
struct Object_1430FA4A0_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_1430F5F30
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_00000001430F5BF0(void*, void*);   // 0x00000001430F5BF0
int sub_00000001430F5C40(int);   // 0x00000001430F5C40
void* sub_00000001430F5F30(Object_1430F5F30*);   // 0x00000001430F5F30
void sub_00000001430FA4A0(Object_1430FA4A0_2*, void**, int, unsigned char);   // 0x00000001430FA4A0
void* sub_00000001430FEC70(void*);   // 0x00000001430FEC70
void* sub_00000001430FECB0(void*);   // 0x00000001430FECB0
void* sub_00000001430FEE30(void*);   // 0x00000001430FEE30
void* sub_00000001430FEE80(void*);   // 0x00000001430FEE80
bool sub_000000014315E600(void*, int, void*, unsigned char);   // 0x000000014315E600
void sub_00000001431E5FA0(void*, void*, void*);   // 0x00000001431E5FA0

// 0x00000001430FA8D0
void sub_00000001430FA8D0(Object_1430FA4A0_2* pArg1, Object_142EF9930** pArg2, void* pArg3, ClutterSystem* pArg4)
{
    Object_142EF9930* pLocal1 = *pArg2;
    sub_0000000142EF4E30(pLocal1, -1, (char const*)"Models");
    void* pLocal2 = sub_0000000142EF8B50();
    Object_142EF9930* pLocal3 = *pArg2;
    sub_0000000142EF9590(pLocal2, pLocal3, (void*)"Models", nullptr, 0);
    for (unsigned int nLocal4 = 0; nLocal4 <= pArg4->n12C; ++nLocal4)
    {
        sub_00000001430FA4A0(pArg1, (void**)pArg2, nLocal4, 1);
        Object_142EF9930* pLocal5 = *pArg2;
        sub_0000000142EF4E30(pLocal5, -1, (char const*)"World");
        void* pLocal6 = sub_0000000142EF8B50();
        Object_142EF9930* pLocal7 = *pArg2;
        sub_0000000142EF9590(pLocal6, pLocal7, (void*)"World", (void*)(unsigned long long)nLocal4, 2);
        void* pLocal8 = (void*)(unsigned long long)(unsigned int)sub_00000001430F5C40(0);
        void* pLocal9 = sub_00000001430F5BF0(pArg3, pLocal8);
        Object_1430FA8D0* pLocal10 = (Object_1430FA8D0*)sub_00000001430FEC70(pLocal9);
        for (Object_1430FA8D0* pLocal11 = (Object_1430FA8D0*)sub_00000001430FEE30(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            Object_1430FA8D0* pLocal12 = pLocal10;
            void* pLocal13 = pLocal12->pF8;
            if (sub_000000014315E600(pLocal13, nLocal4, pArg4, 0))
                sub_00000001431E5FA0(pArg2, pLocal12, pArg1->Slot1());
        }
        Object_142EF9930* pLocal14 = *pArg2;
        sub_0000000142EF6D80(pLocal14, 48);
        void* pLocal15 = (void*)(unsigned long long)(unsigned int)sub_00000001430F5C40(1);
        void* pLocal16 = sub_00000001430F5BF0(pArg3, pLocal15);
        Object_1430FA8D0_1* pLocal17 = (Object_1430FA8D0_1*)sub_00000001430FEC70(pLocal16);
        for (Object_1430FA8D0_1* pLocal18 = (Object_1430FA8D0_1*)sub_00000001430FEE30(pLocal16); pLocal17 != pLocal18; ++pLocal17)
        {
            Object_1430FA8D0_1* pLocal19 = pLocal17;
            void* pLocal20 = pLocal19->pF8;
            if (sub_000000014315E600(pLocal20, nLocal4, pArg4, 0))
                sub_00000001431E5FA0(pArg2, pLocal19, pArg1->Slot1());
        }
        Object_142EF9930* pLocal21 = *pArg2;
        sub_0000000142EF6D80(pLocal21, 0);
        void* pLocal22 = (void*)(unsigned long long)(unsigned int)sub_00000001430F5C40(2);
        void* pLocal23 = sub_00000001430F5BF0(pArg3, pLocal22);
        Object_1430FA8D0_2* pLocal24 = (Object_1430FA8D0_2*)sub_00000001430FEC70(pLocal23);
        for (Object_1430FA8D0_2* pLocal25 = (Object_1430FA8D0_2*)sub_00000001430FEE30(pLocal23); pLocal24 != pLocal25; ++pLocal24)
        {
            Object_1430FA8D0_2* pLocal26 = pLocal24;
            void* pLocal27 = pLocal26->pF8;
            if (sub_000000014315E600(pLocal27, nLocal4, pArg4, 0))
                sub_00000001431E5FA0(pArg2, pLocal26, pArg1->Slot1());
        }
        Object_142EF9930_1* pLocal28 = (Object_142EF9930_1*)sub_0000000142EF8B50();
        Object_142EF9930* pLocal29 = *pArg2;
        sub_0000000142EF9930(pLocal28, pLocal29);
        sub_0000000142EF4D80(*pArg2);
        Object_142EF9930* pLocal30 = *pArg2;
        sub_0000000142EF4E30(pLocal30, -1, (char const*)"Vfx");
        void* pLocal31 = sub_0000000142EF8B50();
        Object_142EF9930* pLocal32 = *pArg2;
        sub_0000000142EF9590(pLocal31, pLocal32, (void*)"Vfx", (void*)(unsigned long long)nLocal4, 2);
        void* pLocal33 = sub_00000001430F5F30((Object_1430F5F30*)GetInstance());
        Object_1430FA8D0_3* pLocal34 = (Object_1430FA8D0_3*)sub_00000001430FECB0(pLocal33);
        for (Object_1430FA8D0_3* pLocal35 = (Object_1430FA8D0_3*)sub_00000001430FEE80(pLocal33); pLocal34 != pLocal35; ++pLocal34)
        {
            Object_1430FA8D0_3* pLocal36 = pLocal34;
            void* pLocal37 = pLocal36->pF8;
            if (sub_000000014315E600(pLocal37, nLocal4, pArg4, 0))
                sub_00000001431E5FA0(pArg2, pLocal36, pArg1->Slot1());
        }
        Object_142EF9930_1* pLocal38 = (Object_142EF9930_1*)sub_0000000142EF8B50();
        Object_142EF9930* pLocal39 = *pArg2;
        sub_0000000142EF9930(pLocal38, pLocal39);
        sub_0000000142EF4D80(*pArg2);
        sub_0000000142EF6520((sub_0000000142EF6520_Object*)*pArg2);
    }
    sub_00000001430FA4A0(pArg1, (void**)pArg2, 0, 0);
    Object_142EF9930* pLocal40 = *pArg2;
    sub_0000000142EF6D80(pLocal40, 0);
    pArg4->RenderModels(pArg1->Slot1(), pArg2);
    Object_142EF9930* pLocal41 = *pArg2;
    sub_0000000142EF6D80(pLocal41, 0);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)*pArg2);
    Object_142EF9930_1* pLocal42 = (Object_142EF9930_1*)sub_0000000142EF8B50();
    Object_142EF9930* pLocal43 = *pArg2;
    sub_0000000142EF9930(pLocal42, pLocal43);
    sub_0000000142EF4D80(*pArg2);
}
