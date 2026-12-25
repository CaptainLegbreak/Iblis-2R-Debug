// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C71A0;
struct Object_1409C1AB0;
struct Object_1409C1AB0_1;
struct Object_1409C1AB0_2;
struct Object_1409C1AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1409C1AB0_1
{
    void* _unk0x00[3];
};
struct Object_1409C1AB0_2
{
    void* p00;                          // 0x00
};

void sub_00000001409C4800(void*, void*);   // 0x00000001409C4800
void* sub_00000001409C5150(void*);   // 0x00000001409C5150
void sub_00000001409C5300(void*);   // 0x00000001409C5300
void* sub_00000001409C71A0(void*, Object_1409C71A0*, Object_1409C71A0*);   // 0x00000001409C71A0

// 0x00000001409C1AB0
void* sub_00000001409C1AB0(Object_1409C1AB0_2* pArg1, Object_1409C1AB0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5300(&pArg4), pArg2 = (Object_1409C1AB0*)(&pArg2->n18))
    {
        Object_1409C1AB0_1 tLocal2;
        void* pLocal1 = sub_00000001409C71A0(&pArg5, (Object_1409C71A0*)(&tLocal2), (Object_1409C71A0*)pArg2);
        sub_00000001409C4800(sub_00000001409C5150(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
