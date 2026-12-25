// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E7330;
struct Object_141603B20;
struct Object_141606BD0;
struct Object_141605770;
struct Object_141605770_1;
struct Object_141605770
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141605770_1
{
    char _unk0x00[0x6A8];
    int n6A8;                           // 0x6A8
    unsigned char n6AC;                 // 0x6AC
    char _unk0x6AD[0xD8];
    unsigned char n785;                 // 0x785
};

bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
bool sub_0000000141605610(void*);   // 0x0000000141605610
void sub_0000000141606BD0(Object_141606BD0*, int*);   // 0x0000000141606BD0
void sub_0000000141606C50(void*, void*);   // 0x0000000141606C50
int sub_000000014160FCB0(void*);   // 0x000000014160FCB0

// 0x0000000141605770
void sub_0000000141605770(Object_141605770_1* pArg1, void* pArg2, Object_141605770* pArg3)
{
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n08;
    void* pLocal3 = sub_000000014160FCB0(pArg1) == pArg1->n6A8 ? (void*)(&pArg1->n6A8) : (void*)(&pArg1->n6AC);
    switch ((unsigned long long)pArg2)
    {
    case -4757812216789178769:
        if (sub_00000001415E72B0(pArg1) && !sub_000000014158EA50())
        {
            sub_0000000141606C50(pArg1, &nLocal1);
            sub_0000000141603B20((Object_141603B20*)pArg1);
            if (!sub_0000000141605610(pArg1))
            {
                sub_00000001415E7330((Object_1415E7330**)pArg1);
            }
            pArg1->n785 = 1;
            sub_000000014158F900();
        }
        break;
    case -5053509696400759290:
        if (pArg1->n785)
        {
            sub_0000000141606C50(pArg1, &nLocal1);
            sub_0000000141606BD0((Object_141606BD0*)pArg1, (int*)pLocal3);
            pArg1->n785 = 0;
        }
        sub_000000014158F900();
        return;
    case 7501887705283829425:
        if (pArg1->n785)
        {
            sub_0000000141606C50(pArg1, &nLocal1);
            sub_0000000141606BD0((Object_141606BD0*)pArg1, (int*)pLocal3);
        }
    }
}
