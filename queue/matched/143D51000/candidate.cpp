// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D51000;
struct Object_143D51000_1;
struct Object_143D51000_2;
struct Object_1448C1AE0;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D51000_2
{
    char _unk0x00[0x68];
};
struct Object_143D51000_1
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143D51000
{
    Object_143D51000_1* p00;                // 0x00
    char _unk0x08[0x818];
    unsigned char n820;                     // 0x820
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}

extern char g_000000014B79E320[];   // 0x000000014B79E320
extern char g_000000014B79E4D0[];   // 0x000000014B79E4D0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
bool sub_0000000143D54A50(void*, void*, void*);   // 0x0000000143D54A50
void* sub_0000000143D5A7A0(void*, void*);   // 0x0000000143D5A7A0
bool sub_0000000143D5B0D0(void*, void*);   // 0x0000000143D5B0D0
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D63ED0(void*, void*, void*);   // 0x0000000143D63ED0
void* sub_0000000143D669D0(void*, void*);   // 0x0000000143D669D0
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
void sub_0000000143D6C700(void*);   // 0x0000000143D6C700
bool sub_0000000143D6CD50(void*, void*);   // 0x0000000143D6CD50
void* sub_0000000143D6D0F0(void*);   // 0x0000000143D6D0F0
void* sub_0000000143D73A90(void*);   // 0x0000000143D73A90
void* sub_0000000143D73AF0(void*);   // 0x0000000143D73AF0
void* sub_0000000143D74420(void*);   // 0x0000000143D74420
void* sub_0000000143D78450(void*);   // 0x0000000143D78450
void* sub_0000000143D78470(void*);   // 0x0000000143D78470
void* sub_0000000143D79400(void*);   // 0x0000000143D79400
void* sub_0000000143D79430(void*);   // 0x0000000143D79430
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
void* sub_00000001448C1AE0(Object_1448C1AE0*, void*, void*);   // 0x00000001448C1AE0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D51000
bool sub_0000000143D51000(Object_143D51000* pArg1, void* pArg2, void** pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p00)
    {
        Object_1448C1AE0* pLocal2 = (Object_1448C1AE0*)sub_0000000143D5EA80(pArg1->p00);
        void* pLocal3;
        void* pLocal4;
        sub_0000000143D5A7A0(&pLocal4, sub_00000001448C1AE0(pLocal2, &pLocal3, pArg2));
        sub_0000000143D6C6D0(&pLocal3);
        if (sub_0000000143D5B0D0(&pLocal4, nullptr) && sub_000000014034CF20(sub_0000000143D74420(sub_0000000143D6D0F0(&pLocal4)), g_000000014B79E320))
        {
            bgs::protocol::account::v1::GameAccountHandle tLocal5;
            if (sub_0000000143D54A50(sub_0000000143D73A90(sub_0000000143D6D0F0(&pLocal4)), g_000000014B79E4D0, &tLocal5))
            {
                if (sub_0000000143D421A0(&tLocal5, sub_0000000143C891A0(&pArg1->p00->n50CAA0)))
                {
                    void* pLocal6 = sub_0000000143D73AF0(sub_0000000143D6D0F0(&pLocal4));
                    Object_143D51000_2* pLocal7 = (Object_143D51000_2*)sub_0000000143D78470(pLocal6);
                    for (Object_143D51000_2* pLocal8 = (Object_143D51000_2*)sub_0000000143D79430(pLocal6); pLocal7 != pLocal8; ++pLocal7)
                    {
                        Object_143D51000_2* pLocal9 = pLocal7;
                        if (sub_0000000143D6CD50(sub_0000000143D7B510(pLocal9), &tLocal5))
                        {
                            sub_0000000143D41DC0(&tLocal5, sub_0000000143D7B510(pLocal9));
                            break;
                        }
                    }
                }
                void* pLocal10;
                void* pLocal11 = *(void**)sub_0000000143D669D0(&pLocal10, &tLocal5);
                void* pLocal12 = pLocal11;
                void* pLocal13 = sub_0000000143D79400(&pArg1->n820);
                void* pLocal14 = sub_0000000143D78450(&pArg1->n820);
                void* pLocal15 = sub_0000000143D63ED0(pLocal14, pLocal13, pLocal12);
                if (pLocal15 != sub_0000000143D79400(&pArg1->n820))
                {
                    *pArg3 = pLocal15;
                    bLocal1 = true;
                }
            }
            sub_0000000144B4C600(&tLocal5);
        }
        sub_0000000143D6C700(&pLocal4);
    }
    return bLocal1;
}
