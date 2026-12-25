// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
typedef bool (*Fn_1435459C0)(void*, void*);
struct Object_1435459C0;
struct Object_1435459C0_1;
struct Object_1435459C0_2;
struct Object_143548EA0_1;
struct Object_1435459C0_2
{
    char _unk0x00[0x30];
};
struct Object_1435459C0_1
{
    char _unk0x00[0x18];
};
struct Object_1435459C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143548C30(void*);   // 0x0000000143548C30
void* sub_0000000143548C70(void*);   // 0x0000000143548C70
void* sub_0000000143548EA0(Object_143548EA0_1*);   // 0x0000000143548EA0
void* sub_0000000143548F00(void*);   // 0x0000000143548F00

// 0x00000001435459C0
unsigned char sub_00000001435459C0(Object_1435459C0* pArg1, void* pArg2, Fn_1435459C0 pArg3)
{
    Object_143548EA0_1* pLocal1 = (Object_143548EA0_1*)(&pArg1->n38);
    Object_1435459C0_1* pLocal2 = (Object_1435459C0_1*)sub_0000000143548C30(pLocal1);
    for (Object_1435459C0_1* pLocal3 = (Object_1435459C0_1*)sub_0000000143548EA0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435459C0_1* pLocal4 = pLocal2;
        Object_1435459C0_1* pLocal5 = pLocal4;
        Object_1435459C0_2* pLocal6 = (Object_1435459C0_2*)sub_0000000143548C70(pLocal5);
        for (Object_1435459C0_2* pLocal7 = (Object_1435459C0_2*)sub_0000000143548F00(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1435459C0_2* pLocal8 = pLocal6;
            bool bLocal9 = pArg3(pArg2, pLocal8);
            if (Byte(bLocal9) != Byte(0))
                return bLocal9;
        }
    }
    return 0;
}
