// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DBD00;
struct Object_1416DBD00_1;
struct Object_1416DBD00_1
{
    char _unk0x00[0x2640];
};
struct Object_1416DBD00
{
    char _unk0x00[0x2640];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416DBEE0(void*);   // 0x00000001416DBEE0
void* sub_00000001416DD070(void*);   // 0x00000001416DD070
void* sub_00000001416DF0E0(void*, void*);   // 0x00000001416DF0E0

// 0x00000001416DBD00
void* sub_00000001416DBD00(Object_1416DBD00_1* pArg1, Object_1416DBD00_1* pArg2, Object_1416DBD00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x2640, sub_00000001416DBEE0(pArg3));
        void* pLocal2 = sub_00000001416DD070(pArg1);
        sub_00000001416DF0E0(pLocal1, pLocal2);
    }
    return pArg3;
}
