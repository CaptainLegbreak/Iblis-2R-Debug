// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439D90;
struct Object_1434422B0;
struct Object_1434422D0;
struct Object_143442300;
struct Object_143442350;
struct Object_143488820;
struct Object_14343AB60;
struct Object_14343AB60
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
void* sub_0000000143441FD0(void*, int);   // 0x0000000143441FD0
bool sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
// iblis: differs the caller takes one byte
bool sub_00000001434422D0(Object_1434422D0*);   // 0x00000001434422D0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
bool sub_0000000143442350(Object_143442350*);   // 0x0000000143442350
void* sub_0000000143486BD0(Object_143488820*, void*, int);   // 0x0000000143486BD0
void* sub_00000001434893F0(void*, void*, void*, int);   // 0x00000001434893F0
// iblis: differs the result is used here
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014343AB60
void* sub_000000014343AB60(Object_14343AB60* pArg1)
{
    if (!(char)sub_0000000143442300((Object_143442300*)pArg1) && !(char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        if (pArg1->p28)
        {
            sub_000000014533DB30(pArg1->p28);
            pArg1->p28 = 0;
        }
        if (pArg1->n14 > pArg1->n10 + 16)
        {
            pArg1->n14 = pArg1->n10 + !pArg1->n10;
            pArg1->p18 = sub_000000014533DA80(pArg1->p18, (void*)((long long)pArg1->n14 << 2));
            if (!pArg1->p18)
            {
                sub_0000000143439D90((Object_143439D90*)pArg1);
                return pArg1;
            }
        }
        if (!(char)sub_00000001434422D0((Object_1434422D0*)pArg1->p40))
        {
            void* pLocal1 = operator new(272);
            pArg1->p48 = pLocal1 ? sub_00000001434893F0(pLocal1, pArg1, pArg1->p40, 63) : 0;
            if (pArg1->p48 && !(char)sub_0000000143442350((Object_143442350*)pArg1->p48))
            {
                void* pLocal2 = pArg1->p48;
                void* pLocal3;
                if (pLocal2)
                {
                    pLocal3 = sub_0000000143441FD0(pLocal2, 1);
                }
                else
                {
                    pLocal3 = 0;
                }
                pArg1->p48 = 0;
            }
        }
        if (!pArg1->p48)
        {
            void* pLocal4 = operator new(800);
            pArg1->p20 = pLocal4 ? sub_0000000143486BD0((Object_143488820*)pLocal4, pArg1->p18, pArg1->n10) : 0;
            if (!pArg1->p20)
            {
                sub_0000000143439D90((Object_143439D90*)pArg1);
            }
        }
    }
    return pArg1;
}
