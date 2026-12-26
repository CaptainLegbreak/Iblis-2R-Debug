// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106C8A0;
struct Object_14106C8A0_1;
struct Object_14106C8A0_2;
struct Object_14106C8A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
};
struct Object_14106C8A0_1
{
    void* _unk0x00[2];
};
struct Object_14106C8A0_2
{
    Object_14106C8A0_2(void*, void*, void*);   // 0x0000000141060E30
    ~Object_14106C8A0_2();   // 0x0000000141065DA0
    void* _unk0x00[6];
};

struct D2TaskHandle
{
    ~D2TaskHandle();   // 0x0000000140356950
    void* _unk0x00[1];
};
void sub_000000014104C540(void*, void*, int);   // 0x000000014104C540
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

struct Store_14106C8A0
{
    D2TaskHandle sub_000000014104AAF0(const Object_14106C8A0_2*, int, unsigned char);   // 0x000000014104AAF0
    // iblis: differs a member that hands back a class
};

// 0x000000014106C8A0
void sub_000000014106C8A0(Object_14106C8A0* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->n00)
    {
        int nLocal1 = pArg1->n18;
        Object_14106C8A0_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = sub_0000000141062FF0(pLocal2, &pArg1->n08);
        sub_000000014104C540(pLocal4, pArg2, nLocal1);
        return;
    }
    void* pLocal5 = sub_0000000141974FF0();
    const Object_14106C8A0_2* pInput;
    ((Store_14106C8A0*)pLocal5)->sub_000000014104AAF0(pInput = &(const Object_14106C8A0_2&)Object_14106C8A0_2{ &pArg1->n08, pArg2, &pArg1->n18 }, 0, 1);
}
