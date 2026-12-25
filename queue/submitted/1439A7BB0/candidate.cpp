// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A67E0;
struct Object_1439A7BB0;
struct Object_1439A7BB0
{
    Object_1439A67E0* p00;                  // 0x00
    Object_1439A67E0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1439A67E0
{
    char _unk0x00[0x18];
};

void sub_00000001439A65F0(void*, void*, unsigned char);   // 0x00000001439A65F0
void sub_00000001439A67E0(Object_1439A67E0*, Object_1439A67E0*, unsigned char);   // 0x00000001439A67E0
void* sub_00000001439A6A90(void*, void*, void*, unsigned char);   // 0x00000001439A6A90
void sub_00000001439A7B30(void*, void*, unsigned char);   // 0x00000001439A7B30

// 0x00000001439A7BB0
void sub_00000001439A7BB0(Object_1439A67E0* pArg1, Object_1439A67E0* pArg2, long long nArg3, unsigned char nArg4)
{
    for (;;)
    {
        if (pArg2 - pArg1 <= 32)
        {
            sub_00000001439A65F0(pArg1, pArg2, nArg4);
            break;
        }
        if (nArg3 <= 0)
        {
            sub_00000001439A67E0(pArg1, pArg2, nArg4);
            sub_00000001439A7B30(pArg1, pArg2, nArg4);
            break;
        }
        Object_1439A7BB0 tLocal1;
        sub_00000001439A6A90(&tLocal1, pArg1, pArg2, nArg4);
        nArg3 = (nArg3 >> 1) + (nArg3 >> 2);
        if (tLocal1.p00 - pArg1 < pArg2 - tLocal1.p08)
        {
            sub_00000001439A7BB0(pArg1, tLocal1.p00, nArg3, nArg4);
            pArg1 = tLocal1.p08;
        }
        else
        {
            sub_00000001439A7BB0(tLocal1.p08, pArg2, nArg3, nArg4);
            pArg2 = tLocal1.p00;
        }
    }
}
